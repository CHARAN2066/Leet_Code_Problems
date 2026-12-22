class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int, int> mp;
        for (auto i:s) mp[i]++;
        if (mp.size() <= k)
        return 0;
        vector<pair<int, char>> arr;
        for (auto i:mp) arr.push_back({i.second, i.first});
        sort(arr.begin(), arr.end());
        int ans = 0, n = arr.size();
        for (int i = 0; i < (n - k); i++) {
            ans += (arr[i].first);
        }
        return ans;

    }
};