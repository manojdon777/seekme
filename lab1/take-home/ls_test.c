#include "ls.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int scores[12] = {0};

bool AreMatricesEqual(const StringMatrix* mat1, const char* expected[][2], size_t rows, size_t cols) {
    if (mat1->rows != rows) return false;
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            if (strcmp(mat1->data[i][j], expected[i][j]) != 0) return false;
        }
    }
    return true;
}

void test_basic() {
    Ls ls;
    Ls_Init(&ls, false, false, false);
    const char* path = "../data";
    
    // Hardcoded expected values for comparison
    const char* expected[4][2] = {
        {"../data/bengali"}, {"../data/hindi"}, 
        {"../data/marathi"}, {"../data/namaste.txt"}
    };

    StringMatrix result = Ls_Run(&ls, path);
    if (AreMatricesEqual(&result, expected, 4, 1)) {
        scores[0] = 10;
        printf("Test Basic: PASSED\n");
    } else {
        printf("Test Basic: FAILED\n");
    }
    FreeStringMatrix(&result);
}

// ... Repeat similar structure for other test cases ...

int main() {
    test_basic();
    // Call other tests...

    // Generate JSON output
    FILE *fp = fopen("test_results.json", "w");
    fprintf(fp, "{\"_presentation\":\"semantic\"}\n");
    fprintf(fp, "{\"scores\":{");
    for (int i = 0; i < 12; i++) {
        fprintf(fp, "\"test_case_%d\": %d%s", i + 1, scores[i], (i == 11 ? "" : ","));
    }
    fprintf(fp, "}}");
    fclose(fp);

    return 0;
}