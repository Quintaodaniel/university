#include <stdio.h>
#include <math.h>

// Function to define the function for which we want to find the root
double question1(double x) {
    return (x + log10(x));
}

// Function to calculate the number of iterations needed for the bisection method
int numIteration(double a, double b, double tol) {
    double num = log2((b - a) / tol);
    return (int)ceil(num);
}

// Bisection method implementation
double bissectionMethod(double (*f)(double), double a, double b, double tol) {
    int limIter = 100;
    int iter = 1;

    while (iter <= limIter) {
        double xk = (a + b) / 2.0;
        double erro = (b - a) / 2.0;

        printf("%iº | Error: %f | xk: %f | a: %f b: %f | f(xk) = %f\n", iter, erro, xk, a, b, f(xk));
        
        if (f(xk) == 0) return xk;
        else if (f(a) * f(xk) > 0) a = xk;
        else b = xk;

        if (erro <= tol) return xk;
        iter++;
    }

    return NAN;
}

// Function to check if the bisection method can be applied and to find the root
void solution(double (*f)(double), double a, double b, double tol) {
    if (f(a) * f(b) < 0) {
        double zero = bissectionMethod(f, a, b, tol);
        if (!isnan(zero)) printf("\nZero is: %f.\n\n", zero);
        else printf("\nError: Maximum number of iterations exceeded.\n");
    }
    else printf("\nError: The Bisection Method does not apply.\n");
}

int main() {
    solution(question1, 0.1, 0.6, 0.001);
    return 0;
}