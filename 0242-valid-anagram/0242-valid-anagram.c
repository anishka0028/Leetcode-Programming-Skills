bool isAnagram(char* s, char* t) {
    if(strlen(s)!=strlen(t)){
        return 0;
    }
    int n = strlen(s);
    int count[26];
    for(int i=0;i<26;i++){
        count[i]=0;
    }
    for(int i=0;i<n;i++){
        int index1 = s[i]-'a';
        count[index1]++;
        int index2=t[i]-'a';
        count[index2]--;
    }
    for(int i=0;i<26;i++){
        if(count[i]!=0){
            return 0;
        }
    }
    return 1;
}