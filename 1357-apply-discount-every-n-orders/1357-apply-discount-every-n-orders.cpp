class Cashier {
public:
    unordered_map<int,int>price;
    int val,d,custom;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        val=n;
        d=discount;
        custom=0;
        for(int i=0;i<products.size();i++){
            price[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        custom++;
        double payment=0;
        for(int i=0;i<product.size();i++){
            payment+=price[product[i]]*amount[i];
        }
        if(custom%val==0){
            payment-=payment*d/100;
        }
        return payment;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */