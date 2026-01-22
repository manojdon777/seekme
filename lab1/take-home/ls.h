#ifndef LS_H
#define LS_H

#include <stdbool.h>
#include <stddef.h>

// Equivalent to Ls::StringMatrix
typedef struct {
    char*** data;
    size_t rows;
    size_t cols;
} StringMatrix;

typedef struct {
    bool a;
    bool l;
    bool R;
} Ls;

// Function Prototypes
void Ls_Init(Ls* ls, bool a, bool l, bool R);
StringMatrix Ls_Run(Ls* ls, const char* path);
void Ls_Print(const StringMatrix* matrix);
void FreeStringMatrix(StringMatrix* matrix);

#endif