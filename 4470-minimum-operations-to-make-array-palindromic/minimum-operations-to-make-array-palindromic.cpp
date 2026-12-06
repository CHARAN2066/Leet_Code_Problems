class DSU {
public:
    unordered_map<long long, long long> parent, size;

    long long findParent(long long node) {
        if (parent[node] == node)
            return node;

        return parent[node] = findParent(parent[node]);
    }

    void initialize(long long node) {
        if (parent.find(node) == parent.end()) {
            parent[node] = node;
            size[node] = 1;
        }
    }

    void unionBySize(long long u, long long v) {
        long long pu = findParent(u);
        long long pv = findParent(v);

        if (pu == pv)
            return;

        if (size[pu] < size[pv]) {
            parent[pu] = pv;
            size[pv] += size[pu];
        }
        else {
            parent[pv] = pu;
            size[pu] += size[pv];
        }
    }
};

class Solution {
public:
    int minOperations(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();

        DSU dsu;

        for (auto x : nums)
            dsu.initialize(x);

        for (int i = 0; i < n / 2; i++) {
            long long u = nums[i];
            long long v = nums[n - 1 - i];

            if (u == v)
                continue;

            if (dsu.findParent(u) == dsu.findParent(v))
                continue;

            dsu.unionBySize(u, v);
            ans++;
        }

        return ans;
    }
};