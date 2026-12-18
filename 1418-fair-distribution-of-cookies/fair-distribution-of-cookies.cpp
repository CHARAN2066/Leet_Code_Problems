class Solution {
public:
    long long ans = INT_MAX;
    vector<long long> ch;
    void helper(vector<int>& cookies, int i, int n, long long m, int k) {
        if (i == n) {
            ans = min(ans, m);
            return;
        }
        for (int l = 0; l < k; l++) {
            ch[l] += cookies[i];
            helper(cookies, i + 1, n, max(m, ch[l]), k);
            ch[l] -= cookies[i];
        }
    }
    int distributeCookies(vector<int>& cookies, int k) {
        ch.resize(k, 0);
        int n = cookies.size();
        helper(cookies, 0, n, 0, k);
        return ans;
    }
};