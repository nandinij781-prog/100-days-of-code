//Write a program to take a number as input and print its equivalent binary representation.
#include <stdio.h>

int main() {
    int num;
    int binary = 0, place = 1;  // place is used to position digits in output

    printf("Enter a decimal number: ");
    scanf("%d", &num);

    int original = num;  // store original number for display

    if (num == 0) {
        printf("Binary of 0 is 0\n");
        return 0;
    }

    while (num > 0) {
        int remainder = num % 2;
        binary += remainder * place;
        num /= 2;
        place *= 10;
    }

    printf("Binary of %d is %d\n", original, binary);

    return 0;
}
