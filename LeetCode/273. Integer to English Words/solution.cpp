class Solution {
public:
    string ntos(int n){
        vector<string>ones = { "" , "One" , "Two" , "Three" , "Four" , "Five" , "Six" , "Seven" , "Eight" , "Nine" , "Ten" , "Eleven" , "Twelve" , "Thirteen" , "Fourteen" , "Fifteen" , "Sixteen" , "Seventeen" , "Eighteen" , "Nineteen"};

        vector<string>tens = {"" ,  "" , "Twenty" , "Thirty" , "Forty" , "Fifty" , "Sixty" , "Seventy" , "Eighty" , "Ninety"};

        string ans;
        if(n>=100){
            ans+= ones[n/100]+" Hundred";
            n%=100;
            if(n!=0){
                ans += " ";
            }
        }
        if(n<20){
            ans += ones[n];
        }
        else{
            ans += tens[n/10];
            n%=10;
            if(n!=0){
                ans+= " "+ones[n];
            }
        }
        return ans;
    }
    string numberToWords(int num) {
        if(num == 0)
            return "Zero";

        int billion = num/1000000000;
        int million = (num/1000000)%1000;
        int thousand = (num/1000)%1000;
        int hundered = num%1000;

        string ans;
        if(billion != 0){
            ans += ntos(billion)+" Billion";
        }
        if(million !=0){
            if(!ans.empty()){
                ans+=" ";
            }
            ans+= ntos(million)+" Million";
        }
        if(thousand!=0){
            if(!ans.empty()){
                ans+=" ";
            }
            ans+=ntos(thousand)+" Thousand";
        }
        if(hundered!=0){
            if(!ans.empty()){
                ans+=" ";
            }
            ans+=ntos(hundered);
        }
        return ans;    
    }
};