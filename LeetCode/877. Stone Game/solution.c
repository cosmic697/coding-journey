bool stoneGame(int* piles, int pilesSize) {
    int i = 0;
    int j = pilesSize-1;
    int alice = 0;
    int bob = 0;
    int turn = 0;
    while (i<j){
        if (turn == 0){
            if (piles[i] > piles[j]){
                alice += piles[i];
                i++;
            }
            else{
                alice += piles[j];
                j--;
            }
            turn=1;
        }
        else if(turn==1){
            if (piles[i] > piles[j]){
                bob += piles[i];
                i++;
            }
            else{
                bob += piles[j];
                j--;
            }
            turn=0;
        }
    }
    return true;
}