class Solution {
public:
    int minDeletion(string s, int k) {
        if (k >= 26) return 0;

        array<int, 26> freq{};
        for (char c : s) {
            freq[c - 'a']++;
        }

        sort(freq.begin(), freq.end());

        int deletions = 0;
        for (int i = 0; i < 26 - k; ++i) {
            deletions += freq[i];
        }

        return deletions;
    }
};