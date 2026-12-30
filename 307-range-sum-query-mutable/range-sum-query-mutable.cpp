class NumArray {
public:
    vector<int> bit;
    vector<int> nums;
    int n;
    NumArray(vector<int>& t) {
        int p;
        n = t.size();
        for (auto i:t) {
            nums.push_back(i);
        }
        bit.resize(n + 1, 0);
        for (int i = 1; i <= n; i++) {
            bit[i] += nums[i - 1];
            p = i + (i & - i);
            if (p <= n)
            bit[p] += bit[i];
        }
    }
    
    void update(int index, int val) {
        int d = val - nums[index];
        nums[index] = val;
        index++;
        while (index <= n) {
            bit[index] += d;
            index = index + (index & - index);
        }
    }
    
    int query (int idx) {
        idx++;
        int ans = 0;
        while (idx >= 1) {
            // cout<<idx<<endl;
            ans += bit[idx];
            idx = idx - (idx & -idx);
        }
        return ans;
    }
 
    int sumRange(int left, int right) {
        return query(right) - query(left - 1);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */