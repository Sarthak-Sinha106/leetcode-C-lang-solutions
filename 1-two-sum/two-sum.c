/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    
    int** arr = malloc(numsSize*sizeof(int*));
    
    for(int i = 0; i<numsSize; i++){
        arr[i] = malloc(numsSize * sizeof(int));
    }
    
    for(int i = 0; i<numsSize; i++){
        arr[i][i] = nums[i];
    }
    
    for(int i = 0; i<numsSize; i++){
        for(int j = i+1; j<numsSize; j++){
            arr[i][j] = nums[i] + nums[j];
        }
    }
    
    for(int i = 0; i<numsSize; i++){
        for(int j = 0; j<numsSize; j++){
            if(j>i){
                if(arr[i][j] == target){
                    int* result = malloc(2*sizeof(int));
                    result[0] = i;
                    result[1] = j;
                    *returnSize = 2;
                    
                    for(int k = 0; k<numsSize; k++){
                        free(arr[k]);
                        
                    }
                    free(arr);
                    return result;
                }
            }
        }
    }
    
    for(int k = 0; k<numsSize; k++){
        free(arr[k]);
        
    }
    free(arr);
    
    *returnSize = 0;
    return malloc(sizeof(int) * 0);
    
}