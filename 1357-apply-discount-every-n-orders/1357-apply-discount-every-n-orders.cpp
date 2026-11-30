class Cashier {
private:
    int n;
    double discount;
    int count = 0;
    int prices[201] = {};
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = (100.0 - discount) / 100.0;
        for (int i = 0; i < products.size(); ++i) {
            this->prices[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        ++count;
        double total = 0;
        for (int i = 0; i < product.size(); ++i) {
            total += prices[product[i]] * amount[i];
        }
        return count % n == 0 ? total * discount : total;
    }
};