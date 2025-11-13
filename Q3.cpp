#include <stdio.h>

int* transformArray(int* nums, int numsSize, int* returnSize) {
    static int result[100];  
    *returnSize = numsSize;
    for (int i=0; i<numsSize; i++)
    {
    	if (nums[i] % 2 == 0)
            result[i] = 0;
        else
            result[i] = 1;
    }
	for (int i=0; i<numsSize; i++)
	{
		for (int j=0; j<numsSize-i-1; j++)
		{
			if (result[j] > result[j+1])
			{
				int temp = result[j];
                result[j] = result[j + 1];
                result[j + 1] = temp;
			}
		}
	}
	
	return result;
}
int main(void) {
    int nums[] = {4, 3, 2, 1};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int returnSize;

    int* result = transformArray(nums, numsSize, &returnSize);

    printf("Transformed Array: ");
    for (int i = 0; i < returnSize; i++) {
        printf("%d ", result[i]);
    }
    printf("\n");

    return 0;
}
