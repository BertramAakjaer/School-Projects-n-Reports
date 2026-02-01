#include <stdio.h>
#include <math.h>

// Function to find a root of f between l and u using the bisection method
double findRootBetween(double (*f)(double), double l, double u, double tolerance) {
    double mid;
    while (fabs(u - l) > tolerance) {
        mid = (l + u) / 2.0;
        if (f(l) * f(mid) < 0) {
            u = mid;
        } else {
            l = mid;
        }
    }
    return (l + u) / 2.0;
}

// Example functions
double quadratic(double x) {
    return x * x - 4; // x² - 4
}

double cubic(double x) {
    return x * x * x - 8; // x³ - 8
}

double sine(double x) {
    return sin(x); // sin(x)
}

int main() {
    int choice;
    double root, l, u;
    double (*selectedFunction)(double); // Function pointer variable

    printf("Choose a function to find its root:\n");
    printf("1. Quadratic (x² - 4)\n");
    printf("2. Cubic (x³ - 8)\n");
    printf("3. Sine (sin(x))\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    printf("Enter lower bound: ");
    scanf("%lf", &l);
    printf("Enter upper bound: ");
    scanf("%lf", &u);

    // Assign the selected function to the function pointer
    switch (choice) {
        case 1:
            selectedFunction = &quadratic;
            break;
        case 2:
            selectedFunction = &cubic;
            break;
        case 3:
            selectedFunction = &sine;
            break;
        default:
            printf("Invalid choice!\n");
            return 1;
    }

    // Call findRootBetween only once
    root = findRootBetween(selectedFunction, l, u, 0.0001);
    printf("Root found at: %f\n", root);

    return 0;
}
