class Solution {
public:
    int numberOfSubstrings(string s) {
        int n=s.size();
        int cnt=0;
        vector<int> lastpos(3,-1);

        for(int i=0;i<n;i++){
            lastpos[s[i]-'a']=i;
            if(lastpos[0]!=-1 && lastpos[1]!=-1 && lastpos[2]!=-1 ){
                cnt+=(1+min({lastpos[0],lastpos[1],lastpos[2]}));
            }
        }
        return cnt;
    }
};