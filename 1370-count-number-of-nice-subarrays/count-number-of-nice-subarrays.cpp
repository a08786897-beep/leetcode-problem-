class Solution {
public:
    int atmost(vector<int>& nums, int k){
        if(k<0)return 0;
        int l=0,r=0,sum=0,cnt=0;
        int n=nums.size();
        while(r<n){
            sum+=(nums[r]%2);
            while(sum>k){
                sum-=(nums[l]%2);
                l=l+1;
            }
            cnt+=(r-l+1);
            r++;
        }
        return cnt;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atmost(nums,k)-atmost(nums,k-1);
    }
};