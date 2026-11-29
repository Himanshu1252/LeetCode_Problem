class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        for(int i = 0;i < nums.size();i++){
            int ans = nums[i];
            int duplicate = 0;
            while(ans>0){
                int last = ans % 10;
                duplicate = duplicate*10 + last;
                ans /= 10;
            }
            bool found = false;
            for(int j=0;j<nums.size();j++){
                if(nums[j] == duplicate){
                    found = true;
                    break;
                }
            }
            if(!found){
                return nums[i];
            }
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna