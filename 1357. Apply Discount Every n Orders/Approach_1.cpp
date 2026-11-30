class Cashier {
    unordered_map<int, int> priceMap;
    int n, discount;
    int customers;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        customers = 0;

        for (int i = 0; i < products.size(); i++) {
            priceMap[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customers++;

        double bill = 0;

        for (int i = 0; i < product.size(); i++) {
            bill += 1.0 * priceMap[product[i]] * amount[i];
        }

        if (customers % n == 0) {
            bill *= (100.0 - discount) / 100.0;
        }

        return bill;
    }
};