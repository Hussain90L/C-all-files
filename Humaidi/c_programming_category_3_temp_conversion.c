#include <stdio.h>

int main() {
    printf("---Category 3: Temperature & Unit Conversion---\n");

    /* Formulas:
       Celsius to Fahrenheit: F = (C * 9/5) + 32
       Fahrenheit to Celsius: C = (F - 32) * 5/9
       Kilometer to meter: meter = km * 1000
       Meter to centimeter: cm = m * 100
       Gram to kilogram: kg = g / 1000
       Pound to kilogram: kg = lb * 0.453592
       Liter to milliliter: ml = L * 1000
       Milliliter to liter: L = ml / 1000
       Seconds to h:m:s: h = sec/3600, m = (sec%3600)/60, s = sec%60
    */

    // Problem 1: Celsius to Fahrenheit
    double C=37,F;
    F = (C*9/5)+32;
    printf("37 C = %.2lf F\n", F);

    // Problem 2: Fahrenheit to Celsius
    F=98.6;
    C = (F-32)*5/9;
    printf("98.6 F = %.2lf C\n", C);

    // Problem 3: Kilometer to meter
    double km=5;
    printf("5 km = %.2lf meter\n", km*1000);

    // Problem 4: Meter to centimeter
    double m=3;
    printf("3 m = %.2lf cm\n", m*100);

    // Problem 5: Gram to kilogram
    double g=5000;
    printf("5000 g = %.2lf kg\n", g/1000);

    // Problem 6: Pound to kilogram
    double lb=50;
    printf("50 lb = %.2lf kg\n", lb*0.453592);

    // Problem 7: Kilogram to gram
    double kg=7;
    printf("7 kg = %.2lf g\n", kg*1000);

    // Problem 8: Liter to milliliter
    double L=3.5;
    printf("3.5 L = %.2lf ml\n", L*1000);

    // Problem 9: Milliliter to liter
    double ml=750;
    printf("750 ml = %.2lf L\n", ml/1000);

    // Problem 10: Seconds to h:m:s
    int sec=9015,hours,minutes,seconds;
    hours = sec/3600;
    minutes = (sec%3600)/60;
    seconds = sec%60;
    printf("9015 sec = %d h %d m %d s\n", hours, minutes, seconds);

    return 0;
}
