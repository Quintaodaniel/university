#include <stdio.h>
#include <math.h>

// Function to define the function for which we want to find the root
double phi(double x) {
    return exp(x/6);
}

// Function to implement the fixed-point iteration method
double fixedPoint(double (*phi)(double), double x0, double tol) {
    int maxIter = 100;
    int iter = 1;
    while (iter <= maxIter) {
        double x_next = phi(x0);
        printf("%dº -> x0: %f | x_next: %f, error: %f.\n", iter, x0, x_next, fabs(x_next - x0));

        if ((fabs(x_next - x0) <= tol)) return x_next;

        x0 = x_next;
        iter++;    
    }

    return NAN;
}

int main() {
    double zero = fixedPoint(phi, 2, 1e-4);

    return 0;
}