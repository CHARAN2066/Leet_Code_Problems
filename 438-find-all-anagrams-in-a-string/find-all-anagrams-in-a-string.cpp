class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int k = p.size();
        unordered_map<char, int> mp, c;
        vector<int> ans;
        int n = s.size();
        for (auto i:p) {
            mp[i]++;
        }
        bool flag = false;
        for (int i = 0; i < k; i++) {
            c[s[i]]++;
        }
        flag = false;
        for (char i = 'a'; i <= 'z'; i++) {
            if (mp[i] == c[i])
            continue;
            else 
            {
                flag = true;
                break;
            }
        }
        if (!flag) {
            ans.push_back(0);
        }
        for (int i = k; i < n; i++) {
            c[s[i - k]]--;
            c[s[i]]++;
            flag = false;
            for (char i = 'a'; i <= 'z'; i++) {
                if (mp[i] == c[i])
                continue;
                else 
                {
                    flag = true;
                    break;
                }
            }
            if (!flag) {
                ans.push_back(i - k + 1);
            }
        }
        return ans;
    }
};