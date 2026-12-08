class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        int ans = 0;
        for(auto x: nums) total += x;
        long long leftSum = 0;
        long long minDiff = LLONG_MAX;
        for(int i=0; i<n; i++){
            leftSum += nums[i];
            long long leftCnt = i+1;
            long long rightCnt = n-i-1;
            long long leftAvg = leftSum / leftCnt;
            long long rightAvg = rightCnt == 0 ? 0 : (total - leftSum) / rightCnt;
            long long diff = abs(leftAvg - rightAvg);
            if(diff < minDiff){
                minDiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};