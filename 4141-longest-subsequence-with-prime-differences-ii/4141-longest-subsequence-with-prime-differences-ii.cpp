
class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        auto zanurevilo = nums;

        int n = zanurevilo.size();
        int maxDiff = 0;

        for (int x : zanurevilo)
            maxDiff = max(maxDiff, x - 1);

        vector<bool> prime(maxDiff + 1, true);
        prime[0] = false;
        if (maxDiff >= 1)
            prime[1] = false;

        for (int i = 2; i * i <= maxDiff; i++) {
            if (prime[i]) {
                for (int j = i * i; j <= maxDiff; j += i)
                    prime[j] = false;
            }
        }

        vector<int> dp(n, 1);
        int answer = 1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                int diff = abs(zanurevilo[i] - zanurevilo[j]);

                if (prime[diff])
                    dp[i] = max(dp[i], dp[j] + 1);
            }

            answer = max(answer, dp[i]);
        }

        return answer;
    }
};
