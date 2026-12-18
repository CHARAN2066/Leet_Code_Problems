class Solution {
public:
    unordered_map<string, bool> mp;
    vector<string> res;
    void helper(string s, int i, string curr, string ans) {
        // cout<<curr<<endl;
        if (i == s.size()) {
            if (mp[curr]) {
                res.push_back(ans);
            }
            return;
        }
        curr.push_back(s[i]);
        ans.push_back(s[i]);
        helper(s, i + 1, curr, ans);
        if (mp[curr]) {
            ans.push_back(' ');
            helper(s, i + 1, "", ans);
        }
        return;
    }
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        for (auto i:wordDict) mp[i] = true;
        string curr = "", ans = "";
        helper(s, 0, curr, ans);
        return res;
    }
};