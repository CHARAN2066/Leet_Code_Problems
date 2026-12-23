class Solution {
public:
    int ans = 0;
    double b = 1e-6;
    void helper(vector<double> &cards)  {
        // if (cards.size() == 2) {
        //     for (auto i:cards) {
        //         cout<<i<<" ";
        //     }
        //     cout<<endl;
        // }
        if (cards.size() == 1) {
            if (fabs(cards[0] - 24.0) < b)
            ans++;
            return;
        }
        double a, b;
        for (int j = 0; j < cards.size(); j++) {
            for (int k = j + 1; k < cards.size(); k++) {
                a = cards[j];
                b = cards[k];
                // if (a == b)
                // continue;
                cards.erase(cards.begin() + max(j, k));
                cards.erase(cards.begin() + min(j, k));
                cards.push_back(a + b);
                helper(cards);
                cards.pop_back();
                cards.push_back(a - b);
                helper(cards);
                cards.pop_back();
                cards.push_back(b - a);
                helper(cards);
                cards.pop_back();
                cards.push_back(a * b);
                helper(cards);
                cards.pop_back();
                if (b != 0)
                {
                    cards.push_back(a / b);
                    helper(cards);
                    cards.pop_back();
                }
                if (a != 0) {
                    cards.push_back(b / a);
                    helper(cards);
                    cards.pop_back();
                }
                if (j < k)
                {
                    cards.insert(cards.begin() + j,  a);
                    cards.insert(cards.begin() + k,  b);
                }
                else {
                    cards.insert(cards.begin() + k,  b);
                    cards.insert(cards.begin() + j,  a);
                }
            }
        }
    }
    bool judgePoint24(vector<int>& card) {
        vector<double> cards;
        for (auto i:card) {
            cards.push_back(static_cast<double>(i));
        }
        helper(cards);

        // cout<<ans<<endl;
        return ans;
    }
};