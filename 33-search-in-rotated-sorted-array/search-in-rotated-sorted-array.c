int search(int* nums, int numsSize, int target) {
    //Binary Search
    int l=0;
    int h=numsSize-1;
    int mid;
    if(numsSize==2){
        if(nums[0]==target)
          return 0;
        if(nums[1]==target)
          return 1;
    }
    while(l<=h){
        mid=(l+h)/2;
        if(nums[mid]==target)
          return mid;
        if(nums[mid]>=nums[l] && nums[mid]>=nums[h]){
            if(target>nums[mid])
              l=mid+1;
            else{
                if(target>nums[h])
                  h=mid-1;
                else
                  l=mid+1;
            }
        }
        else if(nums[mid]<nums[l] && nums[mid]<=nums[h]){
            if(target<nums[mid])
                h=mid-1;
            else {
                if(target>nums[l])
                  h=mid-1;
                else if(target<nums[l])
                  l=mid+1;
                else
                  return l;
            }
        }
        else if(nums[l]<=nums[mid] && nums[h]>=nums[mid]){
            if(target>nums[mid])
              l=mid+1;
            else
              h=mid-1;
        }
    }
    return -1;
}