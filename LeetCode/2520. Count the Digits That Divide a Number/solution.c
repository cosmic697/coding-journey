int countDigits(int num) {

    int ans=0;
    int b=num;


    while(b!=0){
        int a= b%10;
        b=b/10;

        if(num%a==0){
            ans++;
        }


    }
    return ans ;

}