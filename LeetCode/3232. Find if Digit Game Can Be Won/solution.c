bool canAliceWin(int* nums, int numsSize) {

    int a=0;
    int b=0;

    for ( int i=0;i<numsSize;i++){
        if(nums[i]>=10){
            a+=nums[i];
        }
        else{
        b+=nums[i];
        }
    }

    if(b==a){
        return false;
    }

    return true;
    
}