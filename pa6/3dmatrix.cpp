// name : Ali Tleis
// Email: Tleis.a@northeastern.edu
// Course: CS3520 Summer
// Date: 5/23/2025

// 3dmatrix.cpp – Fixed version with comments explaining each bug fix.
//
// Bugs found/fixed:
// 1. Removed fixed #define SIZE; now we read `size` from the user.
// 2. Original update_3d() and display_1d() had mismatched signatures and no implementation—implemented both.
// 3. Used a single contiguous block (malloc) for N³ elements so we can flatten the 3D array.
// 4. update_3d(): added nested loops to initialize all N³ elements (used random values).
// 5. display_1d(): changed to take `const double*` and a single loop to print address + value.
// 6. Added error-checking on allocation; cleaned up memory with free().

#include <iostream>
#include <cstdlib>
#include <ctime>

void update_3d(double *matrix, int size);
void display_1d(const double *matrix, int total);

int main() {
    int size;
    std::cout << "Enter SIZE of the 3D matrix: ";
    std::cin >> size;
    if (size <= 0) {
        std::cerr << "Invalid size\n";
        return 1;
    }

    int total = size * size * size;
    // Allocate one contiguous block for N^3 doubles
    double *matrix = (double *)malloc(total * sizeof(double));
    if (!matrix) {
        std::cerr << "Allocation failed\n";
        return 1;
    }

    update_3d(matrix, size);
    display_1d(matrix, total);

    free(matrix);
    return 0;
}

void update_3d(double *matrix, int size) {
    std::srand(static_cast<unsigned>(std::time(nullptr)));
    std::cout << "\nInitializing " << (size*size*size)
              << " elements with random values:\n";
    // Nested loops to fill the 3D array
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            for (int k = 0; k < size; ++k) {
                int idx = i * size * size + j * size + k;
                matrix[idx] = std::rand() % 100 + 1;  // random 1–100
            }
        }
    }
}

void display_1d(const double *matrix, int total) {
    std::cout << "\nAddress, Value\n";
    // Single loop to traverse all N^3 elements
    for (int idx = 0; idx < total; ++idx) {
        std::cout << (matrix + idx) << ", " << matrix[idx] << "\n";
    }
}

