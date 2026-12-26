#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxWater = 0;
        int n = 0;
        n = height.size();
        for (int i = 0; i < n;i++) {
            for (int j = i + 1;j < n;j++) {
                int w = j - i;
                int ht = min(height[i], height[j]);
                int area = w * ht;
                maxWater = max(maxWater, area);
            }
        }
        cout << maxWater;
        return maxWater;
    }
};


int main()
{
    vector<int> height;
    int n = 7;
    int data;

    for (int i = 0;i <= n;i++) {
        cout << "Enter nums at[" << i << "]:";
        cin >> data;
        height.push_back(data);
    }

    Solution S;
    S.maxArea(height);
}


