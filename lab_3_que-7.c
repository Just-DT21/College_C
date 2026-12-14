#include <stdio.h>
#include <math.h>

float area_of_circle(float radius) {
    return 3.14159265358979323846 * radius * radius;
}

int main() {
    float radius;
    printf("Enter the radius of the circle: ");
    if (scanf("%f", &radius) != 1) return 1;
    printf("Area of the circle: %.2f\n", area_of_circle(radius));
    return 0;
}