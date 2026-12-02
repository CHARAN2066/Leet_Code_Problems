class Solution {
public:
    int largestInteger(int num) {
        vector<int> digits;
        int r;
        while (num > 0) {
            r =  num % 10;
            digits.push_back(r);
            num = num / 10;
        }
        reverse(digits.begin(), digits.end());
        vector<int> even, odd, even_n, odd_n;
        for (int i = 0; i < digits.size(); i++) {
            if (digits[i] % 2 == 0)
            {
                even.push_back(i);
                even_n.push_back(digits[i]);
            }
        }
        for (int i = 0; i < digits.size(); i++) {
            if (digits[i] % 2 != 0)
            {
                odd.push_back(i);
                odd_n.push_back(digits[i]);
            }
        }
        sort(even.begin(), even.end());
        sort(even_n.begin(), even_n.end(), greater<int>());
        sort(odd.begin(), odd.end());
        sort(odd_n.begin(), odd_n.end(), greater<int>());
        for (int i = 0; i < even.size(); i++) {
            digits[even[i]] = even_n[i];
        }
        for (int i = 0; i < odd.size(); i++) {
            digits[odd[i]] = odd_n[i];
        }
        int ans = 0;
        for (auto i:digits) ans = ans * 10 + i;
        // cout<<endl;
        return ans;
    }
};