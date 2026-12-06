

int fib(int n){

    int i;
    int a=0,b=1,next;

    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    for(int i=2;i<=n;i++){
        next = a + b;
        a = b;
        b = next;
    }
    return b;
}
