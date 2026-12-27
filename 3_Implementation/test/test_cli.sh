#!/bin/sh
# Drives the built calculator through stdin. Usage: test_cli.sh <binary>
bin=$1
fail=0

# check <name> <stdin> <expected text> [forbidden text]
check() {
    out=$(printf "$2" | timeout 5 "$bin" 2>&1 | head -c 100000)
    case $out in
        *"$3"*) ;;
        *) echo "FAIL: $1 (missing: $3)"; fail=1; return ;;
    esac
    if [ -n "$4" ]; then
        case $out in
            *"$4"*) echo "FAIL: $1 (unexpected: $4)"; fail=1; return ;;
        esac
    fi
    echo "PASS: $1"
}

check "addition"           '1\n2 3\n\n5\n'          '2 + 3 = 5'
check "letter at menu"     'abc\n5\n'               'Invalid input'
check "decimal operand"    '1\n2.5 3\n5\n'          'Invalid input' ' = '
check "one operand"        '1\n2\n5\n'              'Invalid input' ' = '
check "too large"          '1\n99999999999 1\n5\n'  'Invalid input' ' = '
check "no stale operands"  '1\n2 3\n\n1\nx y\n5\n'  'Invalid input'
check "divide by zero"     '4\n1 0\n\n5\n'          'Cannot divide by zero' ' = '
check "result overflow"    '1\n2000000000 2000000000\n\n5\n' 'out of range' ' = '
check "int min by -1"      '4\n-2147483648 -1\n\n5\n' 'out of range' ' = '

# End of input must end the program, at the menu and at the operand prompt.
for input in '' '1\n'; do
    printf "$input" | timeout 5 "$bin" >/dev/null 2>&1
    status=$?
    if [ "$status" -eq 0 ]; then
        echo "PASS: end of input after '$input'"
    else
        echo "FAIL: end of input after '$input' (status $status)"; fail=1
    fi
done

exit $fail
