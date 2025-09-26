
//Write a program to calculate the area and perimeter of a rectangle given its length and breadth.


#include <stdio.h>

int main() {
    int length, breadth;

    printf("enter length: ");
    scanf("%d", &length);

    printf("enter breadth");
    scanf("%d", &breadth);

    int area = length * breadth;
    int perimeter = 2 * (length + breadth);

    printf("area = %d\n", area);
    printf("perimeter =%D\n", perimeter);

    return 0;
}