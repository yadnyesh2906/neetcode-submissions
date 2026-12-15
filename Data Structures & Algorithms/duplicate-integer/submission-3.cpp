class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();
        bool ans;
        for(int i = 0; i<n; i++){
            for(int j = i+1; j<n; j++){
              if(nums[i] == nums[j]){
                ans = true;
                return ans;
              }
            }
        }
        ans = false;
    return ans;
    }
};