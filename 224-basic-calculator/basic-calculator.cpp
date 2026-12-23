class Solution {
public:
    int a = 0;
    long long helper(string &s, int &n) {
        // int a = i;
        long long ans = 0, temp = 0, l;
        bool flag = true;
        while (a < s.size()) {
            if (s[a] == '(') {
                a++;
                // cout<<"s";
                l = helper(s, n);
                if (flag)
                ans += l;
                else 
                ans -= l;
                // cout<<l<<endl;
                continue;
            }
            else if (s[a] == ')') {
                if (flag) {
                    ans += temp;
                }
                else {
                    ans -= temp;
                }
                a++;
                return ans;
            }
            else if (s[a] >= '0' && s[a] <= '9') {
                temp = temp * 10 + (s[a] - '0');
            }
            else {
                if (flag) {
                    ans += temp;
                }
                else {
                    ans -= temp;
                }
                temp = 0;
                if (s[a] == '-') {
                    flag = false;
                }
                else if (s[a] == '+') {
                    flag = true;
                }
            }
            a++;
        }
         if (flag) {
            ans += temp;
        }
        else {
            ans -= temp;
        }
        return ans;
    }
    int calculate(string s) {
        int n = s.size(), i = 0;
        while (i < s.size()) {
            if (s[i] == ' ') {
                // cout<<s[i]<<" ";
                s.erase(s.begin() + i);
            }
            else {
                i++;
            }
        }
        // cout<<s<<endl;
        return helper(s, n);
    }
};