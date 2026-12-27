# Design

## High Level Design

### Structure
```mermaid
flowchart LR
    User --> CLI[project_main.c<br/>input and output]
    CLI --> Ops[calculator_operations.c<br/>pure logic]
    Tests[Unity tests] --> Ops
    Script[test_cli.sh] --> CLI
```

### Behaviour
```mermaid
sequenceDiagram
    actor U as User
    participant C as CLI
    participant O as Operations
    U->>C: menu choice
    C->>O: valid_operation(choice)
    U->>C: two integers
    C->>O: add, subtract, multiply or divide
    O-->>C: result
    C-->>U: result
```

## Low Level Design

### Structure
```mermaid
classDiagram
    class project_main {
        calculator_menu()
        read_ints()
        read_line()
        wait_for_enter()
    }
    class calculator_operations {
        valid_operation(op) int
        add(a, b) int
        subtract(a, b) int
        multiply(a, b) int
        divide(a, b) int
    }
    project_main --> calculator_operations
```

### Behaviour
```mermaid
flowchart TD
    A[Read choice] --> B{Integer?}
    B -- no --> E[Print error] --> A
    B -- yes --> C{1 to 5?}
    C -- no --> E
    C -- 5 --> X[Exit]
    C -- yes --> D[Read two operands]
    D --> F{Two integers?}
    F -- no --> E
    F -- yes --> G{Divide by zero or out of range?}
    G -- yes --> E
    G -- no --> H[Print result] --> A
```

End of input at any read exits the program.
