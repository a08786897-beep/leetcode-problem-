class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();

        int prev=0;
        int res=1;
        int i=0;
        int len;
        while(i<n){
            int j=i;
            while(j+1<n && nums[j]<=nums[j+1]){
                j++;
            }
            len=j-i+1;

            res=max(res,min(len+1,n));

            if(i>=2){
                bool changeleft=nums[i-2]<=nums[i];
                bool changecurrent=(i+1<n) && (nums[i-1]<=nums[i+1]);


                if(changeleft || changecurrent){
                    res=max(res,prev+len);
                }
            }
            prev=len;
            i=j+1;

        }
        return res;

    }
};