class Solution {
public:
    
    vector<vector<string>> ans;
    void helper(vector<string> &words, vector<int> mp, vector<string> temp, int i) {
        if (i == words.size()) {
            ans.push_back(temp);
            return;
        }
        helper(words, mp, temp, i + 1);
        vector<int> fre(26, 0);
        for (auto j:words[i]) {
            fre[j - 'a']++;
        }
        bool flag = true;
        for (int j = 0; j < 26; j++) {
            if (fre[j] <= mp[j])
            continue;
            else {
                flag = false;
                break;
            }
        }
        if (flag) {
            for (int j = 0; j < words[i].size(); j++) {
                mp[words[i][j] - 'a']--;
            }       
            temp.push_back(words[i]);
            helper(words, mp, temp, i + 1);
        }
        return;
    }

    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
        vector<int> mp(26, 0);
        map<char, int> sc;
        for (auto i:letters) {
            mp[i - 'a']++;
        }
        for (int i = 0; i < 26; i++) {
            sc[static_cast<char>('a' + i)] = score[i];
        } 
        vector<string> temp;
        helper(words, mp, temp, 0);
        int a = 0, res = 0;
        for (auto i:ans) {
            a = 0;
            for (auto j:i) {
                for (auto k:j) {
                    a += sc[k];
                }
            }
            res = max(res, a);
        }
        return res;
    }
};