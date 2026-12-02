class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1)
            return s;
        string ans = "";
        int n = s.length();
        int a = 2 * (numRows - 1);
        for (int i = 0; i < numRows; i++) {
            for (int j = i; j < n; j += a) {
                ans += s[j];
                int k = j + a - 2 * i;
                if (i != 0 && i != numRows - 1 && k < n)
                    ans += s[k];
            }
        }
        return ans;
    }
};