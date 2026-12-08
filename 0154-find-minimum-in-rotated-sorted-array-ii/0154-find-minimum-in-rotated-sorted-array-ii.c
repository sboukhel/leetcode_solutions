int findMin(int* nums, int numsSize) {
    int low = 0;
    int hight = numsSize - 1;
    while(low < hight){
        if (nums[low] < nums[hight])
            return nums[low];
        int mid = low + (hight - low) / 2;
        if (nums[mid] > nums[hight])
            low = mid + 1;
        else if (nums[low] < nums[mid])
            hight = mid;
        else
            hight--;
    }
    return nums[low];
}