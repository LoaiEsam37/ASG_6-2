#include <stdio.h>
#include <stdbool.h>
#include "complexNumber.h"

bool readDouble(const char* prompt, double* value) {
    while (1) {
        printf("%s", prompt);
        if (scanf_s("%lf", value) == 1) {
            return true;
        }
        else {
            printf("Invalid input. Please enter a number.\n");
        }
    }
}

int main() {
    ComplexNumber cn1, cn2, cn3;

    printf("Enter the first complex number:\n");
    readDouble("  Real part: ", &cn1.real);
    readDouble("  Imaginary part: ", &cn1.imag);

    printf("Enter the second complex number:\n");
    readDouble("  Real part: ", &cn2.real);
    readDouble("  Imaginary part: ", &cn2.imag);

    cn3.real = cn1.real + cn2.real;
    cn3.imag = cn1.imag + cn2.imag;

    printf("\nThe sum of the complex numbers is: %.2lf + %.2lfi\n",
        cn3.real, cn3.imag);

    return 0;
}
