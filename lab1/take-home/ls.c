#include "ls.h"
#include <stdio.h>
#include <stdlib.h>

// Equivalent to the C++ Constructors
void Ls_Init(Ls* self, bool a, bool l, bool R) {
    self->a_ = a;
    self->l_ = l;
    self->R_ = R;
}

// Replacement for Ls::Print
// matrix is char*** (array of arrays of strings)
void Ls_Print(char*** matrix, int rows, int* cols_per_row) {
    if (matrix == NULL) return;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols_per_row[i]; j++) {
            printf("%s", matrix[i][j]);
            if (j != cols_per_row[i] - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
}

// Replacement for Ls::Run
char*** Ls_Run(Ls* self, const char* path, int* out_rows, int** out_cols) {
    // Initializing return values
    *out_rows = 0;
    *out_cols = NULL;
    char*** result = NULL;

    // TODO: Implement directory traversal logic here (likely using <dirent.h>)
    // You would use malloc() to allocate the matrix rows and strings.

    // For now, we call Print with the empty result to match your C++ snippet
    Ls_Print(result, *out_rows, *out_cols);
    
    return result;
}