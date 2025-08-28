#include <stdio.h>
#include <math.h>

int main() {
    printf("---Category 2: Geometry / Formula-based---\n");

    /* Formulas:
       Rectangle Area = length * width
       Rectangle Perimeter = 2*(length + width)
       Triangle Area (Heron) = sqrt(s*(s-a)*(s-b)*(s-c)), where s = (a+b+c)/2
       Triangle Perimeter = a + b + c
       Circle Area = pi * r^2
       Circle Circumference = 2 * pi * r
       Square Area = side^2
       Square Perimeter = 4 * side
       Cube Volume = side^3
       Cube Surface Area = 6 * side^2
    */

    // Problem 1: Area of rectangle
    int l=5, w=10;
    printf("Rectangle area = %d\n", l*w);

    // Problem 2: Perimeter of rectangle
    printf("Rectangle perimeter = %d\n", 2*(l+w));

    // Problem 3: Area of triangle (Heron formula)
    double a=3, b=4, c=5, s, area;
    s = (a+b+c)/2;
    area = sqrt(s*(s-a)*(s-b)*(s-c));
    printf("Triangle area = %.2lf\n", area);

    // Problem 4: Perimeter of triangle
    printf("Triangle perimeter = %.2lf\n", a+b+c);

    // Problem 5: Area of circle
    double r=7;
    area = 3.1416*r*r;
    printf("Circle area = %.2lf\n", area);

    // Problem 6: Circumference of circle
    double C;
    C = 2*3.1416*r;
    printf("Circle circumference = %.2lf\n", C);

    // Problem 7: Area of square
    int side=6;
    printf("Square area = %d\n", side*side);

    // Problem 8: Perimeter of square
    printf("Square perimeter = %d\n", 4*side);

    // Problem 9: Volume of cube
    int side_cube=5;
    printf("Cube volume = %d\n", side_cube*side_cube*side_cube);

    // Problem 10: Surface area of cube
    printf("Cube surface area = %d\n", 6*side_cube*side_cube);

    return 0;
}
