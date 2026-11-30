class Cashier {
public:
    int val,d,id;
    unordered_map<int,int>mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        id=0;
        d=discount;
        val=n;
        for(int i=0;i<products.size();i++){
            mp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double res=0;
        id++;
        for(int i=0;i<product.size();i++){
            res+=mp[product[i]]*amount[i];
        }
        if(id%val==0){
            res=res*(100-d)/100;
        }
        return res;
        
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */