class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
       bool ans = false;
       map<int, int> m;
       int n = nums.size();
       for(int i = 0; i<n; i++){
        m[nums[i]]++;
        }
       for(auto x : m){
        if(x.second > 1){
            ans= true;
        }
       }
       return ans;
    }
};