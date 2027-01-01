#include <stdio.h>

// Function to perform addition
int add(int num1, int num2) {
  return num1 + num2;
}

// Function to perform subtraction
int subtract(int num1, int num2) {
  return num1 - num2;
}

// Function to perform multiplication
int multiply(int num1, int num2) {
  return num1 * num2;
}

// Function to perform division
float divide(int num1, int num2) {
  if (num2 == 0) {
    printf("Error: Cannot divide by zero\n");
    return 0;
  }
  return (float)num1 / num2;
}

int main() {
  int num1 = 10;
  int num2 = 5;

  printf("Addition: %d\n", add(num1, num2));
  printf("Subtraction: %d\n", subtract(num1, num2));
  printf("Multiplication: %d\n", multiply(num1, num2));
  printf("Division: %f\n", divide(num1, num2));

  return 0;
}
