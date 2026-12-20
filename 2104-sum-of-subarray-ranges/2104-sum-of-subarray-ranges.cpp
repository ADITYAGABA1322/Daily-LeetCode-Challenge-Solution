class Solution {
public:

    vector<int> getNSR(vector<int>& nums , int n){
        vector<int> res(n);
        stack<int> st;
        for(int i=n-1; i>=0; i--){
            if(st.empty()) res[i] = n;
            else{
                while(!st.empty() && nums[st.top()] >= nums[i]){
                    st.pop();
                }
                res[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }
        return res; 
    }

    vector<int> getNSL(vector<int>& nums, int n){
        vector<int> res(n);
        stack<int> st;
        for(int i=0; i<n; i++){
            if(st.empty()) res[i] = -1;
            else{
                while(!st.empty() && nums[st.top()] > nums[i]){
                    st.pop();
                }
                res[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }
        return res; 
    }

    vector<int> getNGR (vector<int>& nums , int n){
        vector<int> res(n);
        stack<int> st;
        for(int i=n-1; i>=0; i--){
            if(st.empty()) res[i] = n;
            else{
                while(!st.empty() && nums[st.top()] <= nums[i]){
                    st.pop();
                }
                res[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }
        return res; 
    }

    vector<int> getNGL(vector<int>& nums, int n){
        vector<int> res(n);
        stack<int> st;
        for(int i=0; i<n; i++){
            if(st.empty()) res[i] = -1;
            else{
                while(!st.empty() && nums[st.top()] < nums[i]){
                    st.pop();
                }
                res[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }
        return res; 
    }

    long long subarrayMinSum(vector<int>& nums , int n){
        vector<int> NSL = getNSL(nums , n);
        vector<int> NSR = getNSR(nums , n);
        long long sum = 0;
        for(int i=0; i<n; i++){
            long long left = i - NSL[i];
            long long right = NSR[i] - i;
            sum += 1LL * nums[i] *left * right;
        }
        return sum;
    }

    long long subarrayMaxSum(vector<int>& nums , int n){
        vector<int> NGL = getNGL(nums , n);
        vector<int> NGR = getNGR(nums , n);
        long long sum = 0;
        for(int i=0; i<n; i++){
            long long left = i - NGL[i];
            long long right = NGR[i] - i;
            sum += 1LL * nums[i] *left * right;
        }
        return sum;
    }
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        return subarrayMaxSum(nums , n) - subarrayMinSum(nums , n);
    }
};