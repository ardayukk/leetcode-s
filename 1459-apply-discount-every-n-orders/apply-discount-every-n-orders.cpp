class Cashier {
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i = 0; i < products.size(); i++){
            this -> mp[products[i]] = prices[i];
        }
        this -> n = n;
        this -> discount = discount;
        this -> cnt = 0;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        this -> cnt++;
        double price = 0;
        for(int i = 0; i < product.size(); i++){
            price += (this->mp[product[i]] * amount[i]);
        }

        if(this -> n == this -> cnt){
            price = price * ((100.0 - static_cast<double>(this->discount))/ 100.0);
            this ->cnt = 0;
        }
        return price;
    }
private:
    unordered_map<int,int> mp;
    int cnt;
    int n;
    int discount;
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */