class Solution {
public:
    int secondHighest(string s) {
        int m = -1, sm = -1;
        for (auto i:s) {
            if (i >= '0' && i <= '9') {
                m = max(m, i - '0');
            }
        }
        // cout<<m<<endl;
        for (auto i:s) {
            if (i >= '0' && i <= '9') {
                if ((i - '0') != m)
                sm = max(sm, i - '0');
            }
        }
        return sm;

    }
};