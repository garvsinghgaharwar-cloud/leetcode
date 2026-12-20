class Solution {
public:
    bool isPalindrome(int i) {
        string s=std::to_string(i);
        int start = 0;
        int end = static_cast<int>(s.size()) - 1;
        int count = 0;

        while (start < end) {
            if (s[start] == s[end]) {
                count = count;
            } else {
                count++;
            }
            start++;
            end--;
        }

        return count == 0;
    }
};