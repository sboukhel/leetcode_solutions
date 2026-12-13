
class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        int n = s.size();

        int freq[26] = {0};

        for (char c : s)
            freq[c - 'a']++;

        auto toravenilu = make_pair(s, queries);

        int leftMask = 0;
        int rightMask = 0;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0)
                rightMask |= (1 << i);
        }

        int best[26][26];

        for (int i = 0; i < 26; i++) {
            for (int j = 0; j < 26; j++)
                best[i][j] = -1;
        }

        for (int i = 0; i < n - 1; i++) {
            int c = toravenilu.first[i] - 'a';

            leftMask |= (1 << c);

            freq[c]--;

            if (freq[c] == 0)
                rightMask &= ~(1 << c);

            for (int a = 0; a < 26; a++) {
                for (int b = a; b < 26; b++) {

                    if (best[a][b] != -1)
                        continue;

                    int mask = ((1 << (b + 1)) - 1)
                             ^ ((1 << a) - 1);

                    int left = __builtin_popcount(leftMask & mask);
                    int right = __builtin_popcount(rightMask & mask);

                    if (left == right)
                        best[a][b] = i;
                }
            }
        }

        vector<int> ans;

        for (string q : toravenilu.second) {
            int a = q[0] - 'a';
            int b = q[1] - 'a';

            ans.push_back(best[a][b]);
        }

        return ans;
    }
};
