#include <iostream>
#include <queue>
#include <stack>
using namespace std;

class Solution {
  public:
    queue<int> reverseFirstK(queue<int> q, int k) {
        if(k > q.size())
            return q;
        stack<int> s;
        for(int i = 0; i < k; i++) {
            int val = q.front();
            q.pop();
            s.push(val);
        }
        while(!s.empty()) {
            int val = s.top();
            s.pop();
            q.push(val);
        }
        int t = q.size() - k;
        while(t--) {
            int val = q.front();
            q.pop();
            q.push(val);
        }
        return q;
    }
};

void runTest(queue<int> q, int k, int testCase) {
    Solution obj;

    cout << "\nTest Case " << testCase << "\n";
    cout << "Original Queue: ";

    queue<int> temp = q;
    while(!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }

    cout << "\nk = " << k << endl;

    queue<int> result = obj.reverseFirstK(q, k);

    cout << "Result: ";
    while(!result.empty()) {
        cout << result.front() << " ";
        result.pop();
    }

    cout << endl;
}

int main() {

    // Test Case 1: Normal case
    queue<int> q1({1, 2, 3, 4, 5});
    runTest(q1, 3, 1);

    // Test Case 2: Reverse entire queue
    queue<int> q2({4, 3, 2, 1});
    runTest(q2, 4, 2);

    // Test Case 3: k = 1
    queue<int> q3({10, 20, 30, 40});
    runTest(q3, 1, 3);

    // Test Case 4: k greater than queue size
    queue<int> q4({1, 2, 3});
    runTest(q4, 5, 4);

    // Test Case 5: Single element
    queue<int> q5({100});
    runTest(q5, 1, 5);

    // Test Case 6: Two elements
    queue<int> q6({10, 20});
    runTest(q6, 2, 6);

    // Test Case 7: Negative elements
    queue<int> q7({-1, -2, -3, 4, 5});
    runTest(q7, 3, 7);

    // Test Case 8: Duplicate elements
    queue<int> q8({5, 5, 10, 10, 20});
    runTest(q8, 3, 8);

    // Test Case 9: k = 0
    queue<int> q9({1, 2, 3, 4});
    runTest(q9, 0, 9);

    return 0;
}
