class Solution {
private:
    int func(vector<int>& nums, int goal) {
        if (goal < 0) return 0;
        int l = 0, r = 0, sum = 0, cnt = 0;
        int n = nums.size();
        while (r < n) {
            sum += nums[r];
            while (sum > goal) {
                sum -= nums[l];
                l++;
            }
            cnt += (r - l + 1);
            r++;
        }
        return cnt;
    }

public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return func(nums, goal) - func(nums, goal - 1);
    }
};