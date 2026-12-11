class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size() , m = t.size();
        vector<int> L(n , m+1);
        vector<int> R(n , -1);
        int j = 0;
        for(int i=0; i<n; i++){
            L[i] = j;
            while(j < m && t[j] != s[i]) j++;
            if(j == m) break;
            j++;
        }
        j = m;
        for(int i=n-1; i>=0; i--){
            R[i] = j;
            while(j > 0 &&  t[j-1] != s[i]) j--;
            if(j == 0) break;
            j--;
        }
        for(int i=0; i<n; i++){
            if(L[i] < R[i]) return true;
        }
        return false;
    }
};