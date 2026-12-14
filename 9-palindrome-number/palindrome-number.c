bool isPalindrome(int x) {
    //Negative Numbers 
    if(x<0){return 0;}
    //If x is 0
    else if(x==0){return 1;}
    //Positve Numbers
    else{
        int count;
        //Count number of digits
        int t = x;
        while(t!=0){
            t = t/10;
            count++;
        }
        //Store Digits in array
        int arr[count];
        for(int i = 0; i<count;i++){
            arr[i] = x%10;
            x = x/10;
        }
        //Check
        for(int j = 0; j<count/2;j++){
            if(arr[j] != arr[count - 1-j]){return 0;}
        }
        return 1;
    }
}