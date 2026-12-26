#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int BestBuy = prices[0];
        int maxProfit = 0;
        int size = 0;
        size = prices.size();
        for (int i = 1;i < size;i++) {
            if (prices[i] > BestBuy) {
                maxProfit = max(maxProfit, prices[i] - BestBuy);
            }
            BestBuy = min(BestBuy, prices[i]);
        }
        cout << BestBuy << "\n";
        cout << maxProfit;
        return BestBuy, maxProfit;
    }
};

int main()
{
    vector<int> prices;
    int n = 5;
    int data;

    for (int i = 0;i <= n;i++) {
        cout << "Enter nums at[" << i << "]:";
        cin >> data;
        prices.push_back(data);
    }

    Solution S;
    S.maxProfit(prices);
}
