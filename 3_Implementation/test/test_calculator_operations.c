#include "unity.h"
#include <calculator_operations.h>

/* Prototypes for all the test functions */
void test_add(void);
void test_subtract(void);
void test_multiply(void);
void test_divide(void);
void test_valid_operation(void);

/* Required by the unity test framework */
void setUp(void){}
/* Required by the unity test framework */
void tearDown(void){}

/* Start of the application test */
int main(void)
{
/* Initiate the Unity Test Framework */
  UNITY_BEGIN();

/* Run Test functions */
  RUN_TEST(test_add);
  RUN_TEST(test_subtract);
  RUN_TEST(test_multiply);
  RUN_TEST(test_divide);
  RUN_TEST(test_valid_operation);

  /* Close the Unity Test Framework */
  return UNITY_END();
}

/* SPEC-CALC-01: positive, negative and zero operands */
void test_add(void) {
  TEST_ASSERT_EQUAL(30, add(10, 20));
  TEST_ASSERT_EQUAL(-10, add(10, -20));
  TEST_ASSERT_EQUAL(-30, add(-10, -20));
  TEST_ASSERT_EQUAL(10, add(-10, 20));
  TEST_ASSERT_EQUAL(7, add(7, 0));
}

/* SPEC-CALC-02: positive, negative and equal operands */
void test_subtract(void) {
  TEST_ASSERT_EQUAL(100, subtract(1000, 900));
  TEST_ASSERT_EQUAL(-3, subtract(0, 3));
  TEST_ASSERT_EQUAL(0, subtract(5, 5));
}

/* SPEC-CALC-03: zero and negative operands */
void test_multiply(void) {
  TEST_ASSERT_EQUAL(10, multiply(2, 5));
  TEST_ASSERT_EQUAL(0, multiply(1, 0));
  TEST_ASSERT_EQUAL(-12, multiply(-3, 4));
  TEST_ASSERT_EQUAL(12, multiply(-3, -4));
}

/* SPEC-CALC-04: quotient truncates toward zero; divide by zero returns 0 */
void test_divide(void) {
  TEST_ASSERT_EQUAL(3, divide(7, 2));
  TEST_ASSERT_EQUAL(-3, divide(-7, 2));
  TEST_ASSERT_EQUAL(-3, divide(7, -2));
  TEST_ASSERT_EQUAL(0, divide(1, 0));
}

/* SPEC-CALC-05: menu choices 1..5 are valid */
void test_valid_operation(void) {
  TEST_ASSERT_EQUAL(VALID, valid_operation(ADD));
  TEST_ASSERT_EQUAL(VALID, valid_operation(EXIT));
  TEST_ASSERT_EQUAL(INVALID, valid_operation(0));
  TEST_ASSERT_EQUAL(INVALID, valid_operation(6));
  TEST_ASSERT_EQUAL(INVALID, valid_operation(-1));
}
