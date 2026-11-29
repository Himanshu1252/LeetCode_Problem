class Solution {
public:
    int countValidStrings(int n, int k) {
        long long ans = 1;
        long long mod = 1e9 + 7;
        for(int i=0;i<n;i++){
            if(i<k){
                ans = (ans*26) % mod;
            }
            else{
                ans = (ans*25) % mod;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna