class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26 , 0);
        for(auto c : s) cnt[c - 'a']++;
        sort(cnt.begin() , cnt.end());
        return accumulate(cnt.begin() , cnt.end() - k , 0);
    }
};