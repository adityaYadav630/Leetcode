class Cashier {
public:
    unordered_map<int,int>m;
    int n;
    int discount;
    int count;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
       for(int i=0;i<products.size();i++){
        m[products[i]]=prices[i];

       }
       this->n=n;
       this->discount=discount;
       count=1;
    }
    double getBill(vector<int> product, vector<int> amount) {
     double bill=0;
     for(int i=0;i<product.size();i++){
        bill+=(m[product[i]])*amount[i];
     }
     if(count%n==0){
             count++;
     return bill*(100-discount)/100;
     }else{
          count++;
        return bill;
     }
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */