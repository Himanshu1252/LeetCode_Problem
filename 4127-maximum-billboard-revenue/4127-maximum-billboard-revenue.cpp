
class Solution {
public:
    long long maxRevenue(vector<int>& positions,
                         vector<int>& revenue,
                         int gap, int boost) {

        int n = positions.size();

        vector<long long> pref(n + 1, 0);
        vector<long long> suff(n + 1, 0);

        // DP 1: Only normal billboards
        for (int i = 0; i < n; i++) {

            int j = upper_bound(
                positions.begin(),
                positions.begin() + i,
                positions[i] - gap
            ) - positions.begin();

            pref[i + 1] = max(
                pref[i],
                pref[j] + revenue[i]
            );
        }

        // DP 2: Only normal billboards from right to left
        for (int i = n - 1; i >= 0; i--) {

            int j = lower_bound(
                positions.begin() + i + 1,
                positions.end(),
                positions[i] + gap
            ) - positions.begin();

            suff[i] = max(
                suff[i + 1],
                revenue[i] + suff[j]
            );
        }

        // Case 1: No digital billboard
        long long ans = pref[n];

        // Case 2: Try every city for digital billboard
        for (int i = 0; i < n; i++) {

            int left = upper_bound(
                positions.begin(),
                positions.begin() + i,
                positions[i] - 2LL * gap
            ) - positions.begin();

            int right = lower_bound(
                positions.begin() + i + 1,
                positions.end(),
                positions[i] + 2LL * gap
            ) - positions.begin();

            long long digital = 1LL * revenue[i] * boost;

            long long total = pref[left] + digital + suff[right];

            ans = max(ans, total);
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna