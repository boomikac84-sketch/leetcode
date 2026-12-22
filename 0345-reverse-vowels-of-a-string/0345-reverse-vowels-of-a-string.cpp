class Solution {
public:
    string reverseVowels(string s) {
        auto isVowel = [](char c) {
            return string("aeiouAEIOU").find(c) != string::npos;
        };

        int left = 0;
        int right = static_cast<int>(s.size()) - 1;

        while (left < right) {
            while (left < right && !isVowel(s[left])) {
                left++;
            }
            while (left < right && !isVowel(s[right])) {
                right--;
            }
            swap(s[left], s[right]);
            left++;
            right--;
        }

        return s;
    }
};