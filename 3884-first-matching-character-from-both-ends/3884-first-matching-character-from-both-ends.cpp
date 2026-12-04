class Solution {
public:
    int firstMatchingIndex(string s) {
        int st = 0;
        int end = s.length() - 1;
        int ans = -1;
        while (st <= end) {
            if (s[st] == s[end]) {
                ans = st;
                break;
            }
            st++;
            end--;
        }
        return ans;
    }
};