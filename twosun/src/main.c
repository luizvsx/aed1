#include <stdio.h>
#include<stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize){
    for(int i = 0; i < numsSize; i++){
        for(int j = 1; j < numsSize;j++){
            if(nums[i] + nums[j] == target){
                int * result = malloc(2 * sizeof(int));
                result[0] = i;
                result[1] = j;
                return result;  
        }
    }
             
    }*returnSize = 2;
return NULL;
}
int main()
{   
    int nums[] = {2,7,11,15};
    int target = 9;
    int numsSize = (sizeof(nums)/sizeof(nums[0]));
    int returnSize;
    int *result = twoSum(nums, numsSize, target, &returnSize);
    printf("pos: %d %d", result[0], result[1]);
    free(result);
    return 0;
}
