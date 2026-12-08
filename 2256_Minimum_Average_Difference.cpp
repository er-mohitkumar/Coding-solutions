class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans = INT_MAX, n = nums.size();
        long long prefixSum = 0, curSum = 0;
        for(int i=0;i<n;i++){
            prefixSum += nums[i];
        }
        for(int i=0;i<n;i++){
            prefixSum -= nums[i];
            curSum += nums[i];
            int absoluteDiff = abs(curSum/(i+1));
            if(i!=n-1){
                absoluteDiff = absoluteDiff - abs(prefixSum/(n-i-1));
            }
            ans = min(ans, absoluteDiff);
        }
        return ans;
    }
};