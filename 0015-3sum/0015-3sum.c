/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int compareInts(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}
int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int cap = 16;
    int count = 0;
    int** res = (int**)malloc(cap * sizeof(int*));
    int* cols = (int*)malloc(cap * sizeof(int));
    qsort(nums, numsSize, sizeof(int), compareInts);
    for (int i = 0; i < numsSize - 2; i++) {
        if (nums[i] > 0) break;                          // smallest is positive, no zero sum possible
        if (i > 0 && nums[i] == nums[i - 1]) continue;   // skip duplicate first element
        int l = i + 1;
        int r = numsSize - 1;
        while (l < r) {
            int sum = nums[i] + nums[l] + nums[r];

            if (sum < 0) {
                l++;
            } else if (sum > 0) {
                r--;
            } else {
                if (count == cap) {
                    cap *= 2;
                    res = (int**)realloc(res, cap * sizeof(int*));
                    cols = (int*)realloc(cols, cap * sizeof(int));
                }
                res[count] = (int*)malloc(3 * sizeof(int));
                res[count][0] = nums[i];
                res[count][1] = nums[l];
                res[count][2] = nums[r];
                cols[count] = 3;
                count++;
                l++;
                r--;
                while (l < r && nums[l] == nums[l - 1]) l++;   // skip duplicate second element
                while (l < r && nums[r] == nums[r + 1]) r--;   // skip duplicate third element
            }
        }
    }
    *returnSize = count;
    *returnColumnSizes = cols;
    return res;
}