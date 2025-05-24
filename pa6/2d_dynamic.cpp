// name : Ali Tleis
// Email: Tleis.a@northeastern.edu
// Course: CS3520 Summer
// Date: 5/23/2025

// 2d_dynamic.cpp – Fixed version with comments explaining each bug fix.
//
// Bugs found/fixed:
// 1. Wrong size in malloc for row pointers: used sizeof(int) instead of sizeof(int*).
// 2. for-loop delimiter was a comma instead of a semicolon.
// 3. Wrong size in malloc for each row: used sizeof(int*) instead of sizeof(int).
// 4. Initialization used incorrect pointer arithmetic and had a stray period.
// 5. Print loop iterated j < N (rows) instead of j < M (columns).
// 6. free() was called on (d_array + i) instead of d_array[i].

#include <iostream>
#include <cstdlib>
#include <cstdio>   // for printf()

int main() {
    int N = 3, M = 5;
    int i, j;

    // Bug1: Allocate array of N pointers (sizeof(int*)), not N * sizeof(int)
    int **d_array = (int **)malloc(N * sizeof(int*));
    if (!d_array) {
        fprintf(stderr, "Allocation failed\n");
        return 1;
    }

    // Bug2: Fix loop delimiter (use ';' not ',')
    for (i = 0; i < N; i++) {
        // Bug3: Allocate M ints per row (sizeof(int)), not M * sizeof(int*)
        d_array[i] = (int *)malloc(M * sizeof(int));
        if (!d_array[i]) {
            fprintf(stderr, "Row allocation failed\n");
            return 1;
        }
    }

    printf("Initializing array values!\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < M; j++) {
            // Bug4: Correct pointer arithmetic; removed stray period and use *(*(d_array + i) + j)
            *(*(d_array + i) + j) = i + j;
        }
    }

    printf("\nPrinting matrix:\n");
    for (i = 0; i < N; i++) {
        // Bug5: Iterate j < M to print all columns
        for (j = 0; j < M; j++) {
            // Combination of * and []: *(d_array[i] + j)
            std::cout << *(d_array[i] + j) << ' ';
        }
        std::cout << "\n";
    }

    // Bug6: Free each row (d_array[i]), not (d_array + i)
    for (i = 0; i < N; i++) {
        free(d_array[i]);
    }
    free(d_array);

    return 0;
}

