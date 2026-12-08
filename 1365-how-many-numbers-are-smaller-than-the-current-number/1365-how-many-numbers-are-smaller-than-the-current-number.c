
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int count[101] = {0};
    for (int i = 0; i < numsSize; i++) {
        count[nums[i]]++;
    }
    // count v becomes the number of elements <= v
    for (int v = 1; v <= 100; v++) {
        count[v] += count[v - 1];
    }
    int* result = (int*)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;
    for (int i = 0; i < numsSize; i++) {
        result[i] = (nums[i] == 0) ? 0 : count[nums[i] - 1];
    }

    return result;
}