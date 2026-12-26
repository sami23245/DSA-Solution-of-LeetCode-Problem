#include <iostream>
using namespace std;
int main()
{
    int n = 5;
    int arr[5] = { 1,2,3,4,5, };

    int max_sum = INT_MIN;
    int currentSum = 0;
    for (int st = 0;st < n;st++) {
        currentSum += arr[st];
        max_sum = max(currentSum, max_sum);
        if (currentSum < 0) {
            currentSum = 0;
        }
    }
    cout << max_sum;
    return 0;
}