int lengthOfLastWord(char* s) {
    //Find string length 
    int length = strlen(s);
    int i = length - 1;
    int count =0;
    //Check from last
    while(i >= 0 && s[i] == ' '){
        i--;
    }
    while(i >= 0 && s[i] != ' '){
        i--;
        count++;
    }
    return count;
}