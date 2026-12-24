class Solution {
public:
    int bulbSwitch(int n) {
       int i = 1;
       while(i*i <= n){
        i++;
       }
       return i-1;


    //TLE SOLUTION:

    // vector<int> ans(n, 0);
    // int count = 0;
    // for(int i=1;i<=n;i++){
    //     int num = i;
    //     while(num<=n){
    //         if(ans[num-1] == 0){
    //             ans[num-1] = 1;
    //         }
    //         else{
    //             ans[num-1] = 0;
    //         }
    //         num += i;
    //     }
    // }
    // for(int i=0;i<n;i++){
    //     if(ans[i] == 1){
    //         count++;
    //     }
    // }
    // return count;
    }

};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna