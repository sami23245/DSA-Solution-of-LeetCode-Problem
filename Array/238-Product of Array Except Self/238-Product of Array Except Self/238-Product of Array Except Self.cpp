#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 1);

        // 1. Initialize sufix to 1
        long long int sufix = 1;

        // 2. Multiply by nums[i - 1] to exclude nums[i]
        for (int i = 1; i < n; i++) {
            ans[i] = ans[i - 1] * nums[i - 1];
        }

        for (int i = n - 2; i >= 0; i--) {
            sufix *= nums[i + 1];
            ans[i] *= sufix;
        }

        return ans;
    }
};




int main()
{
    vector<int> nums;
    int n = 2;
    int data;

    for (int i = 0;i <= n;i++) {
        cout << "Enter nums at[" << i << "]:";
        cin >> data;
        nums.push_back(data);
    }

    Solution S;
    S.productExceptSelf(nums);
}
