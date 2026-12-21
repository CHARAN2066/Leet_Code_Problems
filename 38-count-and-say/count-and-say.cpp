class Solution {
public:
    string countAndSay(int n) {
        string temp = "1", temp2 = "";
        if (n == 1)
        return temp;
        int s, c = 0;
        for (int i = 2; i <= n; i++) {
            s = temp.size();
            temp2 = "";
            c = 1;
            for (int j = 0; j < s - 1; j++) {
                if (temp[j] == temp[j + 1])
                c++;
                else {
                    temp2.push_back(c + '0');
                    temp2.push_back(temp[j]);
                    c = 1;
                }
            }
            temp2.push_back(c + '0');
            temp2.push_back(temp[s - 1]);
            // cout<<temp2<<endl;
            temp = temp2;
        }
        return temp;
    }
};