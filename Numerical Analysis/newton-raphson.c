#include <stdio.h>
#include <math.h>

double f(double x) {
    return x*x - 7;
}

double f_prime(double x) {
    return 2*x;
}

double newtonRaphson(double (*f)(double), double (*f_prime)(double), double x0, double tol) {
    int maxIter = 100;
    int iter = 1;
    while (iter <= maxIter) {
        double x_next = x0 - f(x0) / f_prime(x0);
        printf("%dº -> x0: %f | x_next: %f, error: %f.\n", iter, x0, x_next, fabs(x_next - x0));

        if ((fabs(x_next - x0) <= tol)) return x_next;

        x0 = x_next;
        iter++;    
    }

    return NAN;
}

int main() {
    double zero = newtonRaphson(f, f_prime, 2, 1e-12);

    if (isnan(zero)) printf("The method did not converge to a root within the specified tolerance.\n");
    else printf("The root found is: %f\n", zero);

    return 0;
}