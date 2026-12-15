class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = 0;
        int minPrefix = 0;
        int maxsum = INT_MIN;

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            maxsum = max(maxsum, sum - minPrefix);
            minPrefix = min(minPrefix, sum);
        }
        return maxsum;
    }
};