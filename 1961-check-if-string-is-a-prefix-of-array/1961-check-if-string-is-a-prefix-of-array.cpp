class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string built = "";
        for(auto w: words){
            built += w;
            if(built == s) return true;
        }
        return false;
    }
};