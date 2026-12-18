int strStr(char* haystack, char* needle) {
    int lenh = strlen(haystack);
    int lenn = strlen(needle);
    int arr[lenh];
    int k=0;
    int m=-1;
    int l;
    int x=0;
    for(int i=0;i<lenh;i++){
        if(haystack[i]==needle[0]){
            int y=1;
            m=i;
            l=i;
            for(int j=0;j<lenn;j++){
                if(haystack[l]!=needle[j]){
                    y=0;
                    break;
                }
                l++;
            }
            if(y){
                x=1;
            arr[k]=i;
            k++;
            }
            
        }
    }
    if(x){
        return arr[0];
    }
    else{
        return -1;
    }
   
}