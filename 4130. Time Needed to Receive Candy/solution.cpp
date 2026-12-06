class Solution {
public:
    int tTb(int numAdul , int numchil){
        int adul = numAdul; 
        int chil = numchil + 1;

        int time = 0;
        while(chil>0){
            int chilcan = min(8,chil);
            int adulcan =  min(4,adul);
            int remaining =  12- chilcan - adulcan;
            chilcan+=min(remaining , chil - chilcan);
            remaining = 12 - chilcan - adulcan;

            adulcan += min(remaining ,adul - adulcan);
            if(chilcan == chil){return time;}
            chil -= chilcan;
            adul -= adulcan;
            time+=5;
        }
        return -1;
        
    }
    int candyDistribution(int numAdults, int numChildren) {
        return tTb(numAdults , numChildren);
    }
};