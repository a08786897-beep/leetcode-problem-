class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        vector<int> feq(26,0);

        for(char &ch:s){
            feq[ch-'a']++;
        }
        sort(feq.begin(),feq.end());

        return accumulate(feq.begin(),feq.end()-k,0);
    }
};