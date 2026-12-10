// class Solution {
// public:
//     vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
//         int n1 = nums.size();
//         int n2 = operations.size();
//         for(int i=0;i<n1;i++){
//             for(int j=0;j<n2;j++){
//                 if(nums[i] == operations[j][0]){
//                     nums[i] = operations[j][1];
//                 }
//             }
//         }
//         return nums;
        
//     }
// };




class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(auto &op : operations) {
            int oldVal = op[0];
            int newVal = op[1];

            int idx = mp[oldVal];

            nums[idx] = newVal;

            mp.erase(oldVal);
            mp[newVal] = idx;
        }

        return nums;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna