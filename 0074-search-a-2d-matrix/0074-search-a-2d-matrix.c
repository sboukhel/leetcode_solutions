#include <stdbool.h>

bool searchMatrix(int** matrix, int matrixSize, int* matrixColSize, int target) {
    if (matrixSize == 0 || matrixColSize == 0 || *matrixColSize == 0) {
        return false;
    }
    
    int rows = matrixSize;
    int cols = *matrixColSize; 
    int low = 0;
    int high = (rows * cols) - 1; 
    
    while (low <= high) {
        int mid = low + (high - low) / 2; 
        
        int mid_val = matrix[mid / cols][mid % cols];
        if (mid_val == target) {
            return true; 
        } 
        else if (mid_val < target) {
            low = mid + 1;
        } 
        else {
            high = mid - 1;
        }
    }
    
    return false;
}
