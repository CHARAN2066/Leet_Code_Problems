class Cashier {
public:
    double count = 0, n, d;
    map<double, double> products;
    Cashier(int N, int D, vector<int>& p1, vector<int>& p2) {
        n = static_cast<double>(N);
        d = static_cast<double>(D);
        int si = p1.size();
        for (int i = 0; i < si; i++) {
            products[static_cast<double>(p1[i])] = static_cast<double>(p2[i]);
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        int si = product.size();
        double ans = 0;
        for (int i = 0; i < si; i++) {
            ans += (products[static_cast<double>(product[i])] * static_cast<double>(amount[i]));
        }
        count++;
        double temp;
        if (count == n) {
            count = 0;
            // cout<<ans<<endl;
            temp = static_cast<double>(ans * ((100 - static_cast<double>(d)) / 100));
            // cout<<temp<<endl;
            ans = temp;
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */