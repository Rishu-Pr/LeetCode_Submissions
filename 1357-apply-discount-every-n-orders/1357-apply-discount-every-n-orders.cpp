class Cashier {
public:
    unordered_map<int, int> map;
    int custNum = 0;
    int curr = 0;
    int disc = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        int s = products.size();
        for(int i = 0; i < s; i++){
            map[products[i]] = prices[i];
        }
        custNum = n;
        disc = discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        curr++;
        double amt = 0;
        for(int i = 0; i < product.size(); i++){
            amt += (map[product[i]] * amount[i]);
        }

        if(curr % custNum == 0){
            amt = amt * (100 - disc) / 100;
        }

        return amt;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */