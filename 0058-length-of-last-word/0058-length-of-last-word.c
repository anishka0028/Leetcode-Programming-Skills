int lengthOfLastWord(char* s) {
    int len = strlen(s);
    int i=len-1;
    while(s[i]==' '){
        i=i-1;
    }
    int count=0;
    while(i>=0&&s[i]!=' '){
        count++;
        i=i-1;
    }
    return count;
}