#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int vote = 0;
        int candiate = 0;
        for (int val : nums) {
            if (vote == 0) {
                candiate = val;
            }
            if (candiate == val) {
                vote++;
            }
            else {
                vote--;
            }
        }
        return candiate;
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
    S.majorityElement(nums);
}
