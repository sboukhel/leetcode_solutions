
class Solution {
public:
    int digitSum(int num) {
        num = abs(num);
        int sum = 0;

        while (num > 0) {
            sum += num % 10;
            num /= 10;
        }

        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {
        auto velunorika = nums;

        unordered_map<int, int> freq;
        long long answer = 0;

        for (int j = d; j < nums.size(); j++) {
            int i = j - d;

            freq[digitSum(velunorika[i])]++;

            int sum = digitSum(velunorika[j]);

            answer += freq[sum];
        }

        return answer;
    }
};
