/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int*productExceptSelf(int* nums,int numsSize,int*returnSize) {
   int* answer = (int*)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;
    // Pass 1 answer[i] = product of all elements left of i
    answer[0] = 1;
    for (int i = 1; i < numsSize; i++) {
    answer[i] = answer[i - 1] * nums[i - 1];
    }
    // Pass 2 multiply by product of all elements right of i
    int right = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        answer[i] *= right;
        right *= nums[i];
    }
    return answer; 
}