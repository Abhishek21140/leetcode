class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
    int n = nums.size();
    if (n == 0)
        return 0;

    vector<long long> prefix(n, 0);
    vector<long long> postfix(n, 0);
    int ans = 0;

    long long sum1 = 0;
    for (int i = 0; i < n; i++) {
        sum1 += nums[i];
        prefix[i] = sum1 / (i + 1);
    }

    long long sum2 = 0;
    for (int i = n - 1; i >= 0; i--) {
        if (i == n - 1)
            postfix[i] = 0;              
        else
            postfix[i] = sum2 / (n - i - 1);
        sum2 += nums[i];
    }

    long long curr = LLONG_MAX;
    for (int i = 0; i < n; i++) {       
        long long diff = llabs(prefix[i] - postfix[i]);
        if (diff < curr) {
            ans = i;
            curr = diff;
        }
    }
    return ans;
}
};