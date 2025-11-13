#include <stdio.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    static int result[1000];  
    *returnSize = numsSize;

    result[0] = nums[0];
    for (int i = 1; i < numsSize; i++) {
        result[i] = result[i - 1] + nums[i];
    }

    return result;
}

int main(void) {
    int nums[] = {1, 2, 3, 4};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int returnSize;

    int* result = runningSum(nums, numsSize, &returnSize);

    printf("Running Sum: ");
    for (int i = 0; i < returnSize; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}

