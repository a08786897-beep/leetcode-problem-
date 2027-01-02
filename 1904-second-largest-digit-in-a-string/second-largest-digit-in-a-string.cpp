class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int largest=-1;
        int second=-1;
        for(char ch:s){
            if(isdigit(ch)){
                if((ch-'0')>largest){
                    second=largest;
                    largest=ch-'0';
                }else if((ch-'0')<largest && (ch-'0')>second){
                    second=ch-'0';
                }
            }
        }
        return second;
    }
};