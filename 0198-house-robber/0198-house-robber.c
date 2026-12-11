int rob(int* nums, int numsSize)
{
    if (!nums || numsSize == 0)
        return 0;

    if (numsSize == 1)
        return nums[0];

    int perfect[numsSize];

    perfect[0] = nums[0];
    perfect[1] = (nums[0] > nums[1]) ? nums[0] : nums[1];

    for (int i = 2; i < numsSize; i++)
    {
        int take = perfect[i - 2] + nums[i];
        int skip = perfect[i - 1];

        perfect[i] = (take > skip) ? take : skip;
    }

    return perfect[numsSize - 1];
}
