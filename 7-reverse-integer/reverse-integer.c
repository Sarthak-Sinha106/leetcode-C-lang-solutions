//Using Limit to get minimum and maximum number possible to remove those beyond these numbers
#include <limits.h>

int reverse(int x){
    int sum = 0;
    
    while(x!=0){
        //Taking end digit of number and then reducing its digit
        int rem = x%10;
        x=x/10;
        //Number way big or small don't find as integer is of 4 bytes
        if(sum<INT_MIN/10 ||(sum == INT_MAX/10 && rem<-8)){
            return 0;
        }
        if(sum > INT_MAX/10 ||(sum == INT_MIN/10 && rem>7)){
            return 0;
        }
        //Reverse adding of number
        sum = sum*10 + rem;
    }
    
    return sum;
}