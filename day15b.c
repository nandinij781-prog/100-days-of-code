//Write a program to reverse a given number.
#include <stdio.h>

int main() {
    int num, reversed = 0, remainder;

    printf("Enter a number: ");
    scanf("%d", &num);

    int original = num;  // store original number for display

    while (num != 0) {
        remainder = num % 10;        // get last digit
        reversed = reversed * 10 + remainder;  // add it to reversed number
        num /= 10;                   // remove last digit
    }

    printf("Reversed number of %d is %d\n", original, reversed);

    return 0;
}
