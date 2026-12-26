#include <iostream>
#include <queue>
using namespace std;

class Solution {
  public:

//Approach 1
    void rearrangeQueue(queue<int> &q) {
        queue<int> newQ;
        int n = q.size();
        for(int i = 0; i < n/2; i++) {
            int val = q.front();
            q.pop();
            newQ.push(val);
        }
        while(!newQ.empty()) {
            int val = newQ.front();
            newQ.pop();
            q.push(val);
            val = q.front();
            q.pop();
            q.push(val);
        }
    }


/* Approach 2
void rearrangeQueue(queue<int> &q) {
        stack<int> s;
        int n = q.size();
        for(int i = 0; i < n/2; i++) {
            int val = q.front();
            q.pop();
            s.push(val);
        }
        while(!s.empty()) {
            int val = s.top();
            s.pop();
            q.push(val);
        }
        for(int i = 0; i < n/2; i++) {
            int val = q.front();
            q.pop();
            q.push(val);
        }
        for(int i = 0; i < n/2; i++) {
            int val = q.front();
            q.pop();
            s.push(val);
        }
        while(!s.empty()) {
            int val = s.top();
            s.pop();
            q.push(val);
            val = q.front();
            q.pop();
            q.push(val);
        }
    }
*/

};

void displayQueue(queue<int> q) {
    while(!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
}

void runTest(queue<int> q, int testCase) {
    Solution obj;

    cout << "\nTest Case " << testCase << "\n";
    cout << "Original Queue: ";
    displayQueue(q);

    obj.rearrangeQueue(q);

    cout << "Rearranged Queue: ";
    displayQueue(q);
}

int main() {

    // Test Case 1: Standard even-sized queue
    queue<int> q1({1, 2, 3, 4, 5, 6});
    runTest(q1, 1);

    // Test Case 2: Four elements
    queue<int> q2({10, 20, 30, 40});
    runTest(q2, 2);

    // Test Case 3: Eight elements
    queue<int> q3({1, 2, 3, 4, 5, 6, 7, 8});
    runTest(q3, 3);

    // Test Case 4: Two elements
    queue<int> q4({100, 200});
    runTest(q4, 4);

    // Test Case 5: Negative elements
    queue<int> q5({-1, -2, -3, -4, -5, -6});
    runTest(q5, 5);

    // Test Case 6: Duplicate elements
    queue<int> q6({5, 5, 10, 10, 20, 20});
    runTest(q6, 6);

    // Test Case 7: Single element
    queue<int> q7({7});
    runTest(q7, 7);

    // Test Case 8: Empty queue
    queue<int> q8;
    runTest(q8, 8);

    return 0;
}
