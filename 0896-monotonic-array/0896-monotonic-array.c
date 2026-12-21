bool isMonotonic(int* nums, int numsSize) {
    int countinc=0;
    int countdec=0;
    for(int i=0;i<numsSize-1;i++){
        if(nums[i]<=nums[i+1]){
            countinc++;
        }
        if(nums[i]>=nums[i+1]){
            countdec++;
        }
    }
    if(countinc==numsSize-1||countdec==numsSize-1){
        return 1;
    }
    else{
        return 0;
    }
}