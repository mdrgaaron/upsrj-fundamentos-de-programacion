#include <stdio.h>

int main() {
    double side;

    printf("Enter the side length: ");
    scanf("%lf", &side);

    double area = side * side;
    double volume = side * side * side;

    printf("Square area: %.2lf\n", area);
    printf("Cube volume: %.2lf\n", volume);

    return 0;
}