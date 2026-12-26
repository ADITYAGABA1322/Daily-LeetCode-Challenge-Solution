class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> arr(100 , false);
        vector<int> res;
        for(auto b: bulbs) arr[b] = !arr[b];
        for(int i=1; i<=100; i++){
            if(arr[i]) res.push_back(i);
        }
        return res;
    }
};