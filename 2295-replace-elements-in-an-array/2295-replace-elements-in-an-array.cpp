class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> pos;
        for (int i = 0; i < n; ++i) {
            pos[nums[i]] = i;
        }

        for (const auto& op : operations) {
            int x = op[0], y = op[1];
            int index = pos[x];
            nums[index] = y;
            pos.erase(x);
            pos[y] = index;
        }

        return nums;
    }
};