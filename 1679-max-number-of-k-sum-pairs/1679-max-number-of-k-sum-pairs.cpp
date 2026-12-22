#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        int operations = 0;

        for (int x : nums) {
            int need = k - x;
            auto it = freq.find(need);
            if (it != freq.end() && it->second > 0) {
                operations++;
                it->second--;
            } else {
                freq[x]++;
            }
        }

        return operations;
    }
};