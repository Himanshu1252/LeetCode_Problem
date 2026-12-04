class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int even = 0;
        int odd = 1;
        vector<int> ans(nums.size());
        for(int i = 0;i < nums.size();i++){
            if(nums[i]%2 == 0){
               ans[even] = nums[i];
               even += 2;
            }
            else{
                ans[odd] = nums[i];
                odd += 2;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna