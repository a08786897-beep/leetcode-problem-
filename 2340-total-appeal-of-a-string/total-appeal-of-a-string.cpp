class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        vector<int> last(26,-1);
        long long res=0;

        for(int i=0;i<n;i++){
            int index=s[i]-'a';

            int left=i-last[index];
            int right=n-i;
            res+=1LL*left*right;
            last[index]=i;
        }
        return res;
    }
};