//factrial of large number
class Solution {
public:
    void multiply(int x, vector<int> &res, int &res_size) {
        int carry = 0;
        for (int i = 0; i < res_size; i++) {
            int prod = res[i] * x + carry;
            res[i] = prod % 10;
            carry = prod / 10;
        }
        while (carry) {
            res[res_size] = carry % 10;
            carry /= 10;
            res_size++;
        }
    }
    vector<int> factorial(int n) {
        vector<int> res(1000);
        res[0] = 1;
        int res_size = 1;
        for (int x = 2; x <= n; x++) {
            multiply(x, res, res_size);
        }
        return vector<int>(res.begin(), res.begin() + res_size);
    }
};