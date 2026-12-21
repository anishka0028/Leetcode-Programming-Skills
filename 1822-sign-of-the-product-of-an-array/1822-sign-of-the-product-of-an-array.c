int signFunc(int x){
    if(x>=1){
        return 1;
    }
    else if(x<=-1){
        return -1;
    }
    else{
        return 0;
    }
}


int arraySign(int* nums, int numsSize) {
    int x=1;
    for(int i=0;i<numsSize;i++){
        if(nums[i]==0){
            x=0;
            break;
        }
        else if(nums[i]<0){
            x=-x;
        }
        else {
            continue;
        }
    }
    return signFunc(x);
}