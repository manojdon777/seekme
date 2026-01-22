#include "ls.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void Ls_Init(Ls* ls, bool a, bool l, bool R) {
    ls->a = a;
    ls->l = l;
    ls->R = R;
}

void Ls_Print(const StringMatrix* matrix) {
    for (size_t i = 0; i < matrix->rows; ++i) {
        for (size_t j = 0; j < matrix->cols; ++j) {
            printf("%s", matrix->data[i][j]);
            if (j != matrix->cols - 1) printf(" ");
        }
        printf("\n");
    }
}

void FreeStringMatrix(StringMatrix* matrix) {
    for (size_t i = 0; i < matrix->rows; i++) {
        for (size_t j = 0; j < matrix->cols; j++) {
            free(matrix->data[i][j]);
        }
        free(matrix->data[i]);
    }
    free(matrix->data);
    matrix->data = NULL;
}

StringMatrix Ls_Run(Ls* ls, const char* path) {
    StringMatrix result = {NULL, 0, 0};
    
    // TODO: Implementation using dirent.h
    // This would involve populating result.data via malloc
    
    Ls_Print(&result);
    return result;
}