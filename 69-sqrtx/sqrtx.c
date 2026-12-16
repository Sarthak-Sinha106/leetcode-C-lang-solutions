//Long Long save bigger number
long long mySqrt(int x) {
    if(x == 0){return 0;}
    long long count = 1;
    long long int num = 1;
    for(long long int j = 0; j<31;j++){
        num = 2*num;
    }
    for(long long int i = 1; i<num;i++){
        if(count*count > x){return count-1;
            break;
        }
        else if(count*count == x){return count;
            break;
        }
        else{count++;}
    }
    return -1;
}