class Cashier {
    int every, discount, customers = 0;
    unordered_map<int, int> price;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        every = n;
        this->discount = discount;
        for(int i = 0; i < (int)products.size(); i++)
        price[products[i]] = prices[i];    
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customers++;
        long long total = 0;
        for(int i = 0; i < (int)product.size(); i++)
            total +=(long long)price[product[i]] * amount[i];

            if(customers % every == 0)
            return total * (100 - discount) / 100.0;
            return (double)total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */