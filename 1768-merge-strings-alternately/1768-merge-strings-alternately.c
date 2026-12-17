

char * mergeAlternately(char * word1, char * word2){
    int len1 = strlen(word1);
    int len2 = strlen(word2);
    int len = len1 + len2;
    char* word;
    word = (char*)malloc((len + 1) * sizeof(char));

    int a=0;
    int b=0;
    int i=0;
        while(a<len1||b<len2){
            if(a<len1){
                word[i]=word1[a];
                a++;
                i++;
            }
            if(b<len2){
                word[i]=word2[b];
                b++;
                i++;
            }
        }
        word[len]='\0';
        return word;
    }
