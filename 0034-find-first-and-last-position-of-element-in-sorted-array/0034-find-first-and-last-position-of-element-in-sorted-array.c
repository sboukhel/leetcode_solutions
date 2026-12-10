/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
#include <stdlib.h>

int* searchRange(int* nums, int numsSize, int target, int* returnSize) {
    int low = 0;
    int hight = numsSize - 1;
    int start = hight;
    *returnSize = 2;
    int *arr = malloc(2 * sizeof(int));
    if (!nums || numsSize == 0){
        arr[0] = -1;
        arr[1] = -1;
        return arr;
    }
    while(low <= hight){
        int mid = low + (hight - low) / 2;
        if (nums[mid] == target && mid < start){
            start = mid;
        }
        else if (nums[mid] < target){
            low = mid + 1;
        }
        else
            hight = mid - 1;
    }
    arr[0] = start;
    low = 0;
    int end = 0;
    hight = numsSize - 1;
    while(low <= hight){
        int mid = low + (hight - low) / 2;
        if (nums[mid] == target && mid > end){
            end = mid;
        }
        else if (nums[mid] > target){
            hight = mid - 1;
        }
        else
            low = mid + 1;
    }
    arr[1] = end;
    if (!arr || (nums[arr[0]] != target && nums[arr[1]] != target)){
        arr[0] = -1;
        arr[1] = -1;
        return arr;
    }
    return arr;
}