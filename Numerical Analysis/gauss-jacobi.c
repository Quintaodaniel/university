#include <stdio.h>
#include <stdlib.h>
#include <math.h>

double* gaussJacobi(double **M, int lines, int columns, double *x0, int maxIter, double tolerance) {
    double *x = (double*)calloc(lines, sizeof(double));
    if (x == NULL) {
        fprintf(stderr, "Memory allocation failed for solution vector x.\n");
        return NULL;
    }

    for (int iter = 0; iter < maxIter; iter++) {
        for (int i = 0; i < lines; i++) {
            double sum = 0.0;
            for (int j = 0; j < columns - 1; j++) {
                if (j != i) {
                    sum += M[i][j] * x0[j];
                }
            }
            x[i] = (M[i][columns - 1] - sum) / M[i][i];
        }

        // Check for convergence
        double norm = 0.0;
        for (int i = 0; i < lines; i++) {
            norm += (x[i] - x0[i]) * (x[i] - x0[i]);
        }
        norm = sqrt(norm);
        if (norm < tolerance) {
            break;
        }

        // Update x0 for the next iteration
        for (int i = 0; i < lines; i++) {
            x0[i] = x[i];
        }
    }

    return x;
}

int main() {
    int lines = 3;
    int columns = 4;

    double **M = (double**)malloc(lines * sizeof(double*));
    if (M == NULL) {
        fprintf(stderr, "Memory allocation failed for matrix M.\n");
        return 1;
    }

    M[0] = (double*)malloc(lines * columns * sizeof(double));
    if (M[0] == NULL) {
        fprintf(stderr, "Memory allocation failed for matrix M[0].\n");
        free(M);
        return 1;
    }

    for (int i = 1; i < lines; i++) {
        M[i] = M[0] + i * columns;
    }

    // Example system of equations
    M[0][0] = 4; M[0][1] = -1; M[0][2] = 0; M[0][3] = 3;
    M[1][0] = -1; M[1][1] = 4; M[1][2] = -1; M[1][3] = 5;
    M[2][0] = 0; M[2][1] = -1; M[2][2] = 4; M[2][3] = 6;

    double *x0 = (double*)calloc(lines, sizeof(double));
    if (x0 == NULL) {
        fprintf(stderr, "Memory allocation failed for initial guess vector x0.\n");
        free(M[0]);
        free(M);
        return 1;
    }

    int maxIter = 100;
    double tolerance = 1e-6;

    double *x = gaussJacobi(M, lines, columns, x0, maxIter, tolerance);
    if (x == NULL) {
        fprintf(stderr, "Failed to solve the system of equations.\n");
        free(x0);
        free(M[0]);
        free(M);
        return 1;
    }

    // Print the solution
    printf("Solution:\n");
    for (int i = 0; i < lines; i++) {
        printf("x[%d] = %f\n", i, x[i]);
    }

    // Clean up
    free(x);
    free(x0);
    free(M[0]);
    free(M);

    return 0;
}