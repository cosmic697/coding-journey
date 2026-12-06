bool threeConsecutiveOdds(int* arr, int arrSize) {

    int a=0;
    
    for(int i=0;i<arrSize;i++){

        if(arr[i]%2==0){
            a=0;
        }
        else if ( arr[i]%2!=0){
            a++;
        }

        if(a==3){
            return true;
        }

    }

    return false;
}