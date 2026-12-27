#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include <calculator_operations.h>

/* Display the menu, run one operation */
void calculator_menu(void);


/* Start of the application */
int main(void)
{
    printf("\n****Calculator****\n");
    while(1)
    {
        calculator_menu();
    }
}

/* Reads one line. Exits the program at end of input. */
static void read_line(char *line, int size)
{
    int c;

    if(NULL == fgets(line, size, stdin))
    {
        printf("\nEnd of input. Exiting the Application\n");
        exit(0);
    }
    if(NULL == strchr(line, '\n'))
    {
        /* Drop the rest of an over-long line so it is not read as the next answer */
        while((c = getchar()) != '\n' && c != EOF) { }
        line[0] = '\0';
    }
}

/* Reads exactly `count` integers from one line. Returns 0 if the line is anything else. */
static int read_ints(int *values, int count)
{
    char line[128];
    char *cursor = line;
    char *end;
    long value;
    int i;

    read_line(line, sizeof line);
    for(i = 0; i < count; i++)
    {
        errno = 0;
        value = strtol(cursor, &end, 10);
        if(end == cursor || errno == ERANGE || value < INT_MIN || value > INT_MAX)
            return 0;
        values[i] = (int)value;
        cursor = end;
    }
    return cursor[strspn(cursor, " \t\r\n")] == '\0';
}

static void wait_for_enter(void)
{
    char line[128];

    printf("\nEnter to continue\n");
    read_line(line, sizeof line);
}

void calculator_menu(void)
{
    int operation;
    int operands[2];
    int a, b;
    long long result = 0;
    char symbol = '?';

    printf("\nAvailable Operations\n");
    printf("\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit");
    printf("\n\tEnter your choice\n");

    if(!read_ints(&operation, 1))
    {
        printf("\n\tInvalid input\n");
        return;
    }
    if(EXIT == operation)
    {
        printf("\nThank you. Exiting the Application\n");
        exit(0);
    }
    if(INVALID == valid_operation(operation))
    {
        printf("\n\t---Wrong choice---\n");
        return;
    }

    printf("\n\tEnter your Numbers with space between them\n");
    if(!read_ints(operands, 2))
    {
        printf("\n\tInvalid input\n");
        return;
    }
    a = operands[0];
    b = operands[1];

    if(DIVIDE == operation && 0 == b)
    {
        printf("\n\tCannot divide by zero");
        wait_for_enter();
        return;
    }

    /* Compute wide first: the library functions require an in-range result */
    switch(operation)
    {
        case ADD:      result = (long long)a + b; symbol = '+'; break;
        case SUBTRACT: result = (long long)a - b; symbol = '-'; break;
        case MULTIPLY: result = (long long)a * b; symbol = '*'; break;
        case DIVIDE:   result = (long long)a / b; symbol = '/'; break;
    }
    if(result < INT_MIN || result > INT_MAX)
    {
        printf("\n\tResult is out of range");
        wait_for_enter();
        return;
    }

    switch(operation)
    {
        case ADD:      result = add(a, b);      break;
        case SUBTRACT: result = subtract(a, b); break;
        case MULTIPLY: result = multiply(a, b); break;
        case DIVIDE:   result = divide(a, b);   break;
    }
    printf("\n\t%d %c %d = %d", a, symbol, b, (int)result);
    wait_for_enter();
}
