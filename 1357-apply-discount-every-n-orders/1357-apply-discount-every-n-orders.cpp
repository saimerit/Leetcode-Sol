class Cashier {
public:
    int md;
    int disp;
    unordered_map<int, int> mp;
    int csno = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        md = n;
        disp = discount;
        int l = products.size();
        for(int i = 0; i < l; i++){
            mp.insert({products[i], prices[i]});
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        csno++;
        int l = product.size();
        double tot = 0;
        for(int i = 0; i < l; i++){
            tot += (amount[i] * mp[product[i]]);
        }
        if(csno % md == 0) tot = tot * ((100.0 - disp)/100.0);
        return tot;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */