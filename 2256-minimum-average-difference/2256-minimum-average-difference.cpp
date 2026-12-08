// class Solution {
// public:
//     int minimumAverageDifference(vector<int>& nums) {
//         long long int n = nums.size();
//         vector<int> arr;
//         for(int y=0;y<n;y++){
//             long long int sum1 = 0;
//             long long int sum2 = 0;
//             long long int count1 = 0;
//             long long int count2 = 0;
//             for(int i=0;i<=y;i++){
//                 sum1 += nums[i];
//                 count1++;
//             }
//             for(int i=y+1;i<n;i++){
//                 sum2 += nums[i];
//                 count2++;
//             }
//             long long int avg1 = sum1 / count1;
//             long long int avg2 = (count2 == 0) ? 0 : sum2 / count2;
//             long long int ans = abs(avg1-avg2);
//             arr.push_back(ans);
//         }
//         long long int minEle = *min_element(arr.begin(),arr.end());
//         for(int i=0;i<n;i++){
//             if(minEle == arr[i]){
//                 return i;
//             }
//         }
//         return 0;
//     }
// };






class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long total = 0;

        for(int i = 0; i < n; i++) {
            total += nums[i];
        }

        long long sum1 = 0;
        long long mini = LLONG_MAX;
        int index = 0;

        for(int i = 0; i < n; i++) {
            sum1 += nums[i];

            long long sum2 = total - sum1;

            long long avg1 = sum1 / (i + 1);

            long long avg2 = (i == n-1) ? 0 : sum2 / (n-i-1);

            long long ans = abs(avg1 - avg2);

            if(ans < mini) {
                mini = ans;
                index = i;
            }
        }

        return index;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna