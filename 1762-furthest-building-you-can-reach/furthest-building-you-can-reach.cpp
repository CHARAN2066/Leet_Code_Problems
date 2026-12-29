class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int r) {
        int n = heights.size(), s = 0, a, b;
        multiset<int> st;
        for (int i = 1; i < n; i++) {
            b = heights[i] - heights[i - 1];
            if (b <= 0)
            continue;
            s += b;
            a = st.size();
            if (a < r) {
                // cout<<i<<endl;
                st.insert(b);
                s -= b;
                // cout<<s<<endl;
            }
            else {
                if (!st.empty() && *(st.begin()) < b) {
                    s += *(st.begin());
                    st.erase(st.begin());
                    s -= b;
                    st.insert(b);
                }
            }
            // cout<<i<<" "<<s<<" "<<st.size()<<endl;
            if (s > bricks) {
                return (i - 1);
            }
        }
        if (s > bricks) {
            return n - 2;
        }
        return n - 1;
    }
};