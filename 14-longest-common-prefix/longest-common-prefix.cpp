#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) {
            return "";
        }

        string ans = "";
        int n = strs.size();

        // Loop over character positions of the first string
        for (int j = 0; j < strs[0].size(); j++) {
            char ch = strs[0][j];

            // Compare character j across all remaining strings
            for (int i = 1; i < n; i++) {
                if (j >= strs[i].size() || strs[i][j] != ch) {
                    return ans;
                }
            }

            ans.push_back(ch);
        }

        return ans;
    }
};