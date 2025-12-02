#include <stdio.h>

int main() {
    int a, b, result;
    char op;

    // Input numbers
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // Input operator
    printf("Enter operator (+, -, *, /, %%): ");  // use %% to print %
    scanf(" %c", &op);   // space before %c to ignore leftover newline

    // Switch-case for operations
    switch (op) {
        case '+':
            result = a + b;
            printf("Result = %d\n", result);
            break;
        case '-':
            result = a - b;
            printf("Result = %d\n", result);
            break;
        case '*':
            result = a * b;
            printf("Result = %d\n", result);
            break;
        case '/':
            if (b != 0) {
                result = a / b;
                printf("Result = %d\n", result);
            } else {
                printf("Error! Division by zero not allowed.\n");
            }
            break;
        case '%':
            if (b != 0) {
                result = a % b;
                printf("Result = %d\n", result);
            } else {
                printf("Error! Modulus by zero not allowed.\n");
            }
            break;
        default:
            printf("Invalid operator!\n");
    }

    return 0;
}
