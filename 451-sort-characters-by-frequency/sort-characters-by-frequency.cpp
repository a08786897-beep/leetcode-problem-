class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> freq;

        for(char ch:s){
            freq[ch]++;
        }
        vector<pair<char,int>> freqval(freq.begin(),freq.end());

        sort(freqval.begin(),freqval.end(),[](const pair<char,int>&a,const pair<char,int>&b){
            return a.second>b.second;
        });

        string ans="";


        for(auto& p:freqval){
            ans.append(p.second,p.first);
        }
        return ans;
    }
};