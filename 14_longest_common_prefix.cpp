class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string candidate = strs[0];
        for (int i = 1; i < strs.size(); i++) {
            int j = 0;
            while (j < candidate.size() && j < strs[i].size() && candidate[j] == strs[i][j]) {
                j++;
            }
            candidate = candidate.substr(0, j);
        }
        return candidate;
    }
};