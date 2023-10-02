#include <stdio.h>
#include<stdlib.h>

  struct TreeNode {
     int val;
     struct TreeNode *left;
      struct TreeNode *right;
  };
 
struct TreeNode* rec_createNode(int* nums, int min, int max){
    if(min>max)
        return NULL;
    int mid = (min+max)/2;
    struct TreeNode* ret = malloc(sizeof(struct TreeNode));
    ret->val = nums[mid];
    ret->left = rec_createNode(nums, min, mid-1);
    ret->right = rec_createNode(nums, mid+1, max);
    return ret;
}

struct TreeNode* sortedArrayToBST(int* nums, int numsSize){
    
    struct TreeNode* ret = rec_createNode(nums, 0, numsSize-1);
    return ret;
}
int main()
{
    int nums[] = {-10,-3,0,5,9};
    int numsSize = 5;
    sortedArrayToBST(nums, numsSize);

    return 0;
}
