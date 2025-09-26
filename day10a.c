//Write a program to classify a triangle as Equilateral, Isosceles, or Scalene based on its side lengths.

#include <stdio.h>

#include <stdio.h>

int main() {
    int a, b, c;

    // input
    printf("Enter three sides of the triangle: ");
    scanf("%d %d %d", &a, &b, &c);

    // check if valid triangle
    if (a + b > c && a + c > b && b + c > a) {
        // classification
        if (a == b && b == c) {
            printf("Equilateral Triangle\n");
        } 
        else if (a == b || b == c || a == c) {
            printf("Isosceles Triangle\n");
        } 
        else {
            printf("Scalene Triangle\n");
        }
    } 
    else {
        printf("Not a valid triangle\n");
    }

    return 0;
}
