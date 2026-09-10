class ProductOfNumbers {
    vector<int> a;

public:
    ProductOfNumbers() {}

    void add(int num) {
        a.push_back(num);
    }

    int getProduct(int k) {
        int ans = 1;
        for (int i = a.size() - k; i < a.size(); i++)
            ans *= a[i];
        return ans;
    }
};