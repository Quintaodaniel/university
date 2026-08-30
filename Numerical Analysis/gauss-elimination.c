#include <stdio.h>
#include <stdlib.h>
#include <math.h>

double* gaussElimination(double **M, int lines, int columns) {
    double *x = (double*)calloc(lines, sizeof(double));
    if (x == NULL) {
        fprintf(stderr, "Memory allocation failed for solution vector x.\n");
        return NULL;
    }

    for (int k = 0; k < lines -1; k++) {
        // Partial pivoting
        int maxIndex = k;
        double max_val = fabs(M[k][k]);
        for (int i = k + 1; i < lines; i++) {
            if (fabs(M[i][k]) > max_val) {
                max_val = fabs(M[i][k]);
                maxIndex = i;
            }
        }
        // Swap rows
        if (maxIndex != k) {
            for (int j = 0; j < columns; j++) {
                double temp = M[k][j];
                M[k][j] = M[maxIndex][j];
                M[maxIndex][j] = temp;
            }
        }

        for (int i = k + 1; i < lines; i++) {
            double factor = M[i][k] / M[k][k];
            for (int j = k; j < columns; j++) {
                M[i][j] -= factor * M[k][j];
            }
        }

        for (int i = lines - 1; i >= 0; i--) {
            x[i] = M[i][columns - 1];
            for (int j = i + 1; j < lines; j++) {
                x[i] -= M[i][j] * x[j];
            }
            x[i] /= M[i][i];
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

    // Example augmented matrix for the system of equations
    M[0][0] = 2; M[0][1] = 1; M[0][2] = -1; M[0][3] = 8;
    M[1][0] = -3; M[1][1] = -1; M[1][2] = 2; M[1][3] = -11;
    M[2][0] = -2; M[2][1] = 1; M[2][2] = 2; M[2][3] = -3;

    double *solution = gaussElimination(M, lines, columns);
    if (solution == NULL) {
        fprintf(stderr, "Gauss elimination failed.\n");
        free(M[0]);
        free(M);
        return 1;
    }

    printf("Solution:\n");
    for (int i = 0; i < lines; i++) {
        printf("x[%d] = %f\n", i, solution[i]);
    }

    free(solution);
    free(M[0]);
    free(M);
    return 0;
}