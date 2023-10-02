#include<stdio.h>
#include<stdlib.h>


int missingNumber(int* nums, int numsSize) {
    int expectedSum = (numsSize * (numsSize + 1)) / 2;
    int actualSum = 0;

    for (int i = 0; i < numsSize; i++) {
        actualSum += nums[i];
    }

    return expectedSum - actualSum;
}
int main(){
    int nums[] = {9,6,4,2,3,5,7,0,1};
    int numsSize = 9;
    int faltou = missingNumber(nums, numsSize);
    printf("%d", faltou);
    return 0;
}