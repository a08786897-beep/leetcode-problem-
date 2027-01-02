class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        int secondlargest=-1;

        for(char ch:s){
            if(isdigit(ch)){
                if((ch-'0')>largest){
                    secondlargest=largest;
                    largest=ch-'0';
                }else if((ch-'0')<largest && (ch-'0')>secondlargest){
                    secondlargest=ch-'0';
                }
            }
        }
        return secondlargest;
    }
};