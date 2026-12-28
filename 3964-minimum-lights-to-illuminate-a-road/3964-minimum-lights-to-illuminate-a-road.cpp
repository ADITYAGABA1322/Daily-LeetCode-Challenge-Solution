class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n , 0);
        int cumSum = 0 , res = 0;
        for(int i=0; i<n; i++){
            if(lights[i] > 0) {
                int L = max(0 , i - lights[i]);
                int R = min(n-1 , i + lights[i]);
                diff[L] += 1;
                if(R+1 < n){
                    diff[R+1] -= 1;
                }
            }
        }
        for(int i=0; i<n; i++){
            cumSum += diff[i];
            if(cumSum == 0){
                res += 1;
                cumSum += 1;
                int R = min(n-1 , i+2);
                if(R+1 < n) diff[R+1] -= 1;
            }
        }
        return res;
    }
};