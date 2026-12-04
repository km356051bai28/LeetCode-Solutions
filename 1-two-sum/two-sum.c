/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* result = (int*)malloc(2 * sizeof(int));
    *returnSize = 0; 

    #define HASH 30007
    int keys[HASH] = {0};
    int values[HASH] = {0}; 
    for (int i = 0; i < numsSize; i++) {
        int complement = target - nums[i];
        int h = abs(complement % HASH);
        while (values[h] != 0) {
            if (keys[h] == complement) {
                result[0] = values[h] - 1; 
                result[1] = i;             
                *returnSize = 2;
                return result;             
            }
            h = (h + 1) % HASH; 
        }
        h = abs(nums[i] % HASH);
        while (values[h] != 0) {
            h = (h + 1) % HASH;
        }
        keys[h] = nums[i];
        values[h] = i + 1; 
    }
    return NULL; 
}
