class Solution {
public:
    int maxVowels(string s, int k) {
        auto isVowel = [](char c) {
            return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
        };

        int current = 0;
        for (int i = 0; i < k; ++i) {
            if (isVowel(s[i])) {
                ++current;
            }
        }

        int best = current;
        if (best == k) {
            return k;
        }

        for (int i = k; i < static_cast<int>(s.size()); ++i) {
            if (isVowel(s[i])) {
                ++current;
            }
            if (isVowel(s[i - k])) {
                --current;
            }
            best = max(best, current);
            if (best == k) {
                return k;
            }
        }

        return best;
    }
};