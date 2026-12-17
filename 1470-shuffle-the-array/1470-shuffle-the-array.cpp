class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int i = 0;
        int j = n;
        vector<int> ans;
        int addi = 0;
        int addj = 1;
        while(i<=j && j<nums.size()){
            if(addi<addj){
                ans.push_back(nums[i]);
                addi++;
                i++;
            }
            else{
                ans.push_back(nums[j]);
                addj++;
                j++;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna