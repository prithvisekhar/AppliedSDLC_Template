/** 
* @file calculator_operations.h
* Calculator application with 4 mathematical operations
*
*/
#ifndef CALCULATOR_OPERATIONS_H
#define CALCULATOR_OPERATIONS_H

/* Status of the operation requested */
#define VALID   (1)
#define INVALID (0)

/* Valid operations */
enum operations{ ADD=1, SUBTRACT, MULTIPLY, DIVIDE, EXIT };

/**
* Verifies the requested menu choice
* @param[in] operation
* @return VALID for ADD..EXIT, INVALID otherwise
*/
int valid_operation(int operation);

/* The arithmetic functions require a result that fits in int; callers check first (ADR-0001). */

/**
*  adds the operand1 and operand2 and returns the result
* @param[in] operand1 
* @param[in] operand2 
* @return Result of operand1 + operand2
*/
int add(int operand1, int operand2);

/**
*  subtracts the operand1, operand2 and returns the result
* @param[in] operand1 
* @param[in] operand2 
* @return Result of operand1 - operand2
*/
int subtract(int operand1, int operand2);

/**
*  multiply the operand1, operand2 and returns the result
* @param[in] operand1 
* @param[in] operand2 
* @return Result of operand1 * operand2
*/
int multiply(int operand1, int operand2);


/**
* divides the operand1 by operand2 and returns the result 
* @param[in] operand1 
* @param[in] operand2 
* @return integer value of the operand1 / operand2
* @note returns 0 when operand2 is 0
*/
int divide(int operand1, int operand2);

#endif  /* CALCULATOR_OPERATIONS_H */
