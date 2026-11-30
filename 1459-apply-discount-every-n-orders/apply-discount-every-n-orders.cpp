class Cashier {
public:
    int n;
    int discount;
    int customer_no=0;
    unordered_map<int,int> mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;

        for(int i=0;i<products.size();i++){
            int id=products[i];
            int price=prices[i];

            mp[id]=price;
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer_no++;
        double bill=0;

        for(int i=0;i<product.size();i++){
            int id=product[i];
            int count=amount[i];

            bill+=mp[id]*count;
        }
        if(customer_no==n){
            customer_no=0;
            bill=bill*((100-discount)/100.0);

        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */