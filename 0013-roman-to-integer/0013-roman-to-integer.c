
int romanToInt(char* s) {
    int num=0;
    int i=0;
    while(s[i]!='\0'){
        i++;
    }
    int len = i+1;
    for(int i=0;i<len;i++){
        if(s[i]=='I'){
            num=num+1;
        }
        else if(s[i]=='V'){
            if(i!=0&&s[i-1]=='I'){
                num=num+4-1;
            }
            else num=num+5;
        }
        else if(s[i]=='X'){
            if(i!=0&&s[i-1]=='I'){
                num=num+9-1;
            }
            else num=num+10;
        }
        else if(s[i]=='L'){
            if(i!=0&&s[i-1]=='X'){
                num=num+40-10;
            }
            else num=num+50;
        }
        else if(s[i]=='C'){
            if(i!=0&&s[i-1]=='X'){
                num=num+90-10;
            }
            else num=num+100;
        }
        else if(s[i]=='D'){
            if(i!=0&&s[i-1]=='C'){
                num=num+400-100;
            }
            else num=num+500;
        }
        else if(s[i]=='M'){
            if(i!=0&&s[i-1]=='C'){
                num=num+900-100;
            }
            else num=num+1000;
        }
    }
    return num;
}