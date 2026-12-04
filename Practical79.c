Write a C Program to input two angles from user and find third angle of the triangle.

Input Format

Each test case contains 2 integers denoting the 2 angles of triangle.
Output Format

Print the 3rd angle of triangle.
Sample Input

60 80
Sample Output

40
Program:
#include <stdio.h>
int main() {
    int angle1, angle2, angle3;
    // Read the two angles of the triangle separated by space
    scanf("%d %d", &angle1, &angle2);
    // The sum of all three angles in a triangle is always 180 degrees
    angle3 = 180 - (angle1 + angle2);
    // Print the 3rd angle
    printf("%d", angle3);
    return 0;
}
