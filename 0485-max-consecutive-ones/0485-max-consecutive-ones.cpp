class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int ans = 0;
        int count1 = 0;

        for(int i=0;i<nums.size();i++){
            if(nums[i] == 1){
                count1++;

                if(ans < count1){
                    ans = count1;
                }
            }
            else{
                count1 = 0;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna