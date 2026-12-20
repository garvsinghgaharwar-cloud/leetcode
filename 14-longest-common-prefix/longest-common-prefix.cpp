class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string c;
        if (strs.empty()) return c;
        if (strs.size() == 1) return strs[0];
        for (int i = 0; i < (int)strs.size() - 1; i++) {
            string last = "";
            int limit = min({200, (int)strs[i].size(), (int)strs[i + 1].size()});
            for (int j = 0; j <= limit; j++) {
                if (strs[i].substr(0, j) != strs[i + 1].substr(0, j)) {
                    c = (j > 0) ? strs[i].substr(0, j - 1) : "";
                    break;
                }
                last = strs[i].substr(0, j);
                c = last;
            }
            strs[i + 1] = c;
        }
        return c;
    }
};