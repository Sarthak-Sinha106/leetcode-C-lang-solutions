/**
 * Note: The returned array must be malloced; assume caller calls free().
 */

//First use a pointer function to access memory too
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {

    //Provide memory allocation to array to contain all numbers in 3x3 Matrix Form
    int** arr = malloc(numsSize*sizeof(int*));
    
    for(int i = 0; i<numsSize; i++){
        arr[i] = malloc(numsSize * sizeof(int));
    }

    //Save numbers in diagonal of so-called matrix
    for(int i = 0; i<numsSize; i++){
        arr[i][i] = nums[i];
    }

    //Put the sum of two numbers in the upper triangular matrix 
    for(int i = 0; i<numsSize; i++){
        for(int j = i+1; j<numsSize; j++){
            arr[i][j] = nums[i] + nums[j];
        }
    }

    //Find necessary number and from where it is formed and free the the space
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
