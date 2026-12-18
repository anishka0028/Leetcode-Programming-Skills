int strStr(char* haystack, char* needle) {
    int lenh = strlen(haystack);
    int lenn = strlen(needle);
    int arr[lenh];
    int k=0;
    int l;
    int x=0;
    for(int i=0;i<lenh;i++){
        if(haystack[i]==needle[0]){
            int y=1;
            l=i;
            for(int j=0;j<lenn;j++){
                if(haystack[l]!=needle[j]){
                    y=0;
                    break;
                }
                l++;
            }
            if(y)
            return i;
        }
    }
        return -1;
   
}