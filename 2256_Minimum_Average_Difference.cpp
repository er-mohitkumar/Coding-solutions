class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int minAbsDiff = INT_MAX, ansIndex = 0, n = nums.size();
        long long prefixSum = 0, curSum = 0;
        for(int i=0;i<n;i++){
            prefixSum += nums[i];
        }
        for(int i=0;i<n;i++){
            prefixSum -= nums[i];
            curSum += nums[i];

            int absoluteDiff = abs(curSum/(i+1));
            cout<<"First -> "<<curSum<<" / "<<i+1<<endl;
            if(i!=n-1){
                absoluteDiff = abs(absoluteDiff - abs(prefixSum/(n-i-1)));
                cout<<"Second-> "<<prefixSum<<" / "<<n-i-1<<endl;
            }
            if(minAbsDiff>absoluteDiff){
                ansIndex = i;
                minAbsDiff = absoluteDiff;
            } 
        }
        return ansIndex;
    }
};