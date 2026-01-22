#ifndef LS_H
#define LS_H

#include <stdbool.h>

// Represents the Ls "object" state
typedef struct {
    bool a_;
    bool l_;
    bool R_;
} Ls;

// Function prototypes
void Ls_Init(Ls* self, bool a, bool l, bool R);
void Ls_Print(char*** matrix, int rows, int* cols_per_row);
char*** Ls_Run(Ls* self, const char* path, int* out_rows, int** out_cols);

#endif