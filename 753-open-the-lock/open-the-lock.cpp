class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        queue<string> q;
        string st = "0000", curr, temp;
        int s, levels = 0;
        q.push("0000");
        map<string , bool> ends;
        map<string , bool> visted;
        for (auto i:deadends) {
            ends[i] = true;
        }
        while (!q.empty()) {
            s = q.size();
            for (int i = 0; i < s; i++) {
                curr = q.front();
                q.pop();
                if (curr == target)
                return levels;
                if (ends[curr])
                continue;
                // cout<<curr<<endl;
                for (int j = 0; j < 4; j++) {
                    if (curr[j] == '9')
                    curr[j] = '0';
                    else
                    curr[j] = curr[j] + 1;
                    if (!visted[curr])
                    {
                        visted[curr] = true;
                        q.push(curr);
                    }
                    if (curr[j] == '0')
                    curr[j] = '9';
                    else
                    curr[j] -= 1;
                }
                for (int j = 0; j < 4; j++) {
                    if (curr[j] == '0')
                    curr[j] = '9';
                    else
                    curr[j] = curr[j] - 1;
                    if (!visted[curr])
                    {
                        visted[curr] = true;
                        q.push(curr);
                    }
                    if (curr[j] == '9')
                    curr[j] = '0';
                    else
                    curr[j] += 1;
                }
            }
            levels++;
        }
        return -1;
    }
};