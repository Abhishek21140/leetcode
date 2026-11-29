class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n + 1);
        for (int i = 0; i <= n; i++) {
            int dig = i;
            int ians = 0;
            while (dig > 0) {
                if (dig % 2 == 1) {
                    ians++;
                }
                dig = dig / 2;
            }
            ans[i] = ians;
        }
        return ans;
    }
};