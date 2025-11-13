#include <stdio.h>

int* shuffle(int* nums, int numsSize, int n, int* returnSize)
{
	static int result[1000];
	int i, j=n, k=0;
	*returnSize = numsSize;
	
	for (int i=0; i<n;i++)
	{
		result[k++] = nums[i];
		result[k++] = nums[j++];
	}
	return result;
} 

int main(void)
{
    int nums[] = {2, 5, 1, 3, 4, 7};
    int n = 3;
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int returnSize;

    int* result = shuffle(nums, numsSize, n, &returnSize);

    printf("Shuffled Array: ");
    for (int i = 0; i < returnSize; i++)
    {
        printf("%d ", result[i]);
    }

    return 0;
}

