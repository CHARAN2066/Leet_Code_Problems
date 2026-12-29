class Solution {
public:
    long long makeSimilar(vector<int>& nums, vector<int>& target) {
        vector<int> even1, even2, odd1, odd2;
        for (auto i:nums) {
            if (i % 2 == 0)
            even1.push_back(i);
            else 
            odd1.push_back(i);
        }
        for (auto i:target) {
            if (i % 2 == 0)
            even2.push_back(i);
            else 
            odd2.push_back(i);
        }
        long long int p = 0, m = 0;
        sort(even1.begin(), even1.end());
        sort(odd1.begin(), odd1.end());
        sort(even2.begin(), even2.end());
        sort(odd2.begin(), odd2.end());
        for (int i = 0; i < even1.size(); i++) {
            if (even1[i] > even2[i]) {
                m += ((even1[i] - even2[i]) / 2);
            }
            else {
                p += ((even2[i] - even1[i]) / 2);
            }
        }
        for (int i = 0; i < odd1.size(); i++) {
            if (odd1[i] > odd2[i]) {
                m += ((odd1[i] - odd2[i]) / 2);
            }
            else {
                p += ((odd2[i] - odd1[i]) / 2);
            }
        }
        return p;
    }
};