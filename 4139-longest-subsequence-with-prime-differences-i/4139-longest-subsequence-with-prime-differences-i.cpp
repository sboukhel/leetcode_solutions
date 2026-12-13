
class Solution {
public:
    bool isPrime(int n) {
        if (n < 2)
            return false;

        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0)
                return false;
        }
        return true;
    }

    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        vector<int> perfect(n, 1);

        int answer = 1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {

                if (isPrime(i - j)) {
                    perfect[i] = max(perfect[i], perfect[j] + 1);
                }
            }

            answer = max(answer, perfect[i]);
        }

        return answer;
    }
};
