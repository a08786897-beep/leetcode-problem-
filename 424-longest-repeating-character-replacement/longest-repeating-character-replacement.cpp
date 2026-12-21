class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        unordered_map<char,int> mp;
        int l=0,r=0,maxf=0,maxlen=0;
        while(r<n){
            mp[s[r]-'A']++;
            maxf=max(maxf,mp[s[r]-'A']);
            if((r-l+1)-maxf>k){
                mp[s[l]-'A']--;
                maxf=0;
                l=l+1;
            }
            else{
                maxlen=max(maxlen,r-l+1);
            }
            r++;

        }
        return maxlen;
    }
};