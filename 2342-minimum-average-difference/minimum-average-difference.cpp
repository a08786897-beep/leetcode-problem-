class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();

        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }

        long long  ls=0;
        long long  rs=0;
        int n1,n2;
        long long  res=INT_MAX;
        int idx=-1;

        for(int i=0;i<n;i++){
            ls+=nums[i];
            rs=sum-ls;
            n1=i+1;
            n2=n-n1;

            long long left_avg=ls/n1;
            long long right_avg=(i==n-1)?0:rs/n2;

            long long diff=abs(right_avg-left_avg);

            if(res>diff){
                res=diff;
                idx=i;
            }
        }
        return idx;
    }
};