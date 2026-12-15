#include <stdio.h>

int main() {
    int rows = 3, cols = 3;
    int matrix[3][3] = {
        {6, 23, 21},
        {4, 32, 7},
        {69, 11, 87}
    };
    int target = 32;
    int found ;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] == target) {
                printf("Element %d found at position (%d, %d)\n", target, i, j);
            
                break; 
            }
        }
    } if (!found) {
        printf("Element %d not found in the matrix.\n", target);
    }


    return 0;
}
