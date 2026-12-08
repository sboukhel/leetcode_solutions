bool search(int* nums, int numsSize, int target) {
    int low = 0;
    int hight = numsSize - 1;
    while(low <= hight){
        int mid = low + (hight - low) / 2;
        if (nums[mid] == target){
            return true;
        }
        if (nums[low] == nums[mid] && nums[mid] == nums[hight]){
            low++;
            hight--;
        }
        else if (nums[low] <= nums[mid]){
            if(nums[low] <= target && target < nums[mid]){
                hight = mid - 1;
            }
            else
                low = mid + 1;
        }
        else {
            if (nums[hight] >= target && target > nums[mid])
                low = mid + 1;
            else
                hight = mid - 1;
        }
    }
    return false;
}