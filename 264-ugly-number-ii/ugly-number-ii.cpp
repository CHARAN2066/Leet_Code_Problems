class Solution {
public:
    int nthUglyNumber(int n) {
        priority_queue<long long int, vector<long long int>, greater<long long int>> pq;
        map<long long int, long long int> mp;
        pq.push(1);
        // mp[1]++;
        long long int ans;
        for (int i = 0; i < n; i++) {
            while (true) {
                ans = pq.top();
                pq.pop();
                if (mp[ans] == 0)
                break;
            }
            // cout<<ans<<endl;
            mp[ans]++;
            pq.push(1LL * ans * 2);
            pq.push(1LL * ans * 3);
            pq.push(1LL * ans * 5);
        }
        return ans;
    }
};