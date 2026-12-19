class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        vector<int> lastPos(3, -1);
        int cnt = 0;

        for (int i = 0; i < n; i++) {
            lastPos[s[i] - 'a'] = i;
            if (lastPos[0] != -1 && lastPos[1] != -1 && lastPos[2] != -1) {
                cnt += 1 + min({lastPos[0], lastPos[1], lastPos[2]});
            }
        }
        return cnt;
    }
};