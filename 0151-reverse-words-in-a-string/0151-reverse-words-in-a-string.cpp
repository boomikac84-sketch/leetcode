class Solution {
public:
    string reverseWords(string s) {
        string result;
        int i = static_cast<int>(s.size()) - 1;

        while (i >= 0) {
            while (i >= 0 && s[i] == ' ') {
                --i;
            }
            if (i < 0) break;

            int end = i;
            while (i >= 0 && s[i] != ' ') {
                --i;
            }

            if (!result.empty()) {
                result.push_back(' ');
            }
            result.append(s, i + 1, end - i);
        }

        return result;
    }
};