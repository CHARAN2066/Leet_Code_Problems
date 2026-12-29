class Solution {
public:
    int leastInterval(vector<char>& t, int k) {
        int total = 0, m = 0, c = 0, n = t.size();
        map<char, int> mp;
        for (auto i:t) mp[i]++;
        for (auto i:mp) {
            total += i.second; 
            m = max(m, i.second);
        }
        for (auto i:mp) {
            if (i.second == m)
            c++;
        }
        int a = (k + 1) * (m - 1) + c;
        return max(a, total);
    }
};