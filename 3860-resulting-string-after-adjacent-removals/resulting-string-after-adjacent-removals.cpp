class Solution {
public:
    string resultingString(string s) {
        string st;
        for(char &ch:s){
            if(!st.empty()){
                if((abs(st.back()-ch)==1)|| abs(st.back()-ch)==25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(ch);
        }
        return st;
    }
};