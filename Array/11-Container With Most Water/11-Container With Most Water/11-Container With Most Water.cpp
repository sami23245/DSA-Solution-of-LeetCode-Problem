#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int maxArea_Bruteforce(vector<int>& height) { //Brute-force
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

    int maxArea_optimal(vector<int>& height) { //optimal
        int maxWater = 0;
        int n = 0;
        n = height.size();
        int wigth;
        int ht, w1, w2, area;
        w1 = 0;
        w2 = n - 1;
        for (int i = 0; i < n;i++) {
            wigth = w2 - w1;
            ht = min(height[w1], height[w2]);
            area = wigth * ht;
            maxWater = max(area, maxWater);

            if (height[w1] < height[w2]) {
                w1++;
            }
            else {
                w2--;
            }
        }
        cout << maxWater;
        return maxWater;
    }
};


int main()
{
    vector<int> height;
    int n = 8;
    int data;

    for (int i = 0;i <= n;i++) {
        cout << "Enter nums at[" << i << "]:";
        cin >> data;
        height.push_back(data);
    }

    Solution S;
    S.maxArea_optimal(height);
}


