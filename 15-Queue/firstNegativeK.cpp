#include <iostream>
#include <vector>
#include <deque>
using namespace std;

class Solution {
  public:
    vector<int> firstNegInt(vector<int>& arr, int k) {
        deque<int> dq;
        vector<int> ans;
        for(int i = 0; i < k; i++) {
            if(arr[i] < 0) {
                dq.push_back(i);
            }
        }
        if(!dq.empty())
            ans.push_back(arr[dq.front()]);
        else
            ans.push_back(0);
        for(int i = k; i < arr.size(); i++) {
            if(!dq.empty() && i - dq.front() >= k) 
                dq.pop_front();
            if(arr[i] < 0)
                dq.push_back(i);
            if(!dq.empty()) 
                ans.push_back(arr[dq.front()]);
            else
                ans.push_back(0);
        }
        return ans;
    }   
};

void runTest(vector<int> arr, int k, int testCase) {
    Solution obj;
    vector<int> result = obj.firstNegInt(arr, k);

    cout << "\nTest Case " << testCase << "\n";
    cout << "Array: ";

    for(int x : arr)
        cout << x << " ";

    cout << "\nWindow Size: " << k;
    cout << "\nFirst Negative Integers: ";

    for(int x : result)
        cout << x << " ";

    cout << endl;
}

int main() {

    // Test Case 1
    runTest({12, -1, -7, 8, -15, 30, 16, 28}, 3, 1);

    // Test Case 2: No negative elements
    runTest({1, 2, 3, 4, 5}, 2, 2);

    // Test Case 3: All negative elements
    runTest({-1, -2, -3, -4, -5}, 2, 3);

    // Test Case 4: Single window
    runTest({-5, 6, 7, -2}, 4, 4);

    // Test Case 5: Negative element at the end
    runTest({1, 2, 3, 4, -5}, 3, 5);

    // Test Case 6: Negative element at the beginning
    runTest({-10, 2, 3, 4, 5}, 2, 6);

    // Test Case 7: Window size 1
    runTest({-1, 2, -3, 4, -5}, 1, 7);

    // Test Case 8: Multiple negative elements
    runTest({2, -3, -4, 5, -6, 7, -8}, 3, 8);

    return 0;
}
