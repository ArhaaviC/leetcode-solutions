class Solution {
public:
    int maxDepth(string s) {
        int depth = 0;     // current nesting level
        int maxDepth = 0;  // deepest level seen so far

        for (char c : s) {
            if (c == '(') {
                depth++;
                maxDepth = max(maxDepth, depth);
            } else if (c == ')') {
                depth--;
            }
        }
        return maxDepth;
    }
};