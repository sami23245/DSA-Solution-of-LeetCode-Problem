#include <iostream>
#include <vector>
using namespace std;

//leet code prob 136
class single_sum {
public:
    int ans = 0;;
    int singleNumber(vector<int>& nums) {
        for (int val : nums) {
            ans = ans ^ val;

        }
        cout << ans;
        return ans;
    }
};

int main()
{
    int leght_of_vector;
    int data;
    vector<int> nums;
    cout << "Enter max_no you want to put:";
    cin >> leght_of_vector;
    for (int i = 0;i <= leght_of_vector;i++) {
        cout << "Enter num[" << i << "]:";
        cin >> data;
        nums.push_back(data);
    }
    single_sum s2;
    s2.singleNumber(nums);

}

