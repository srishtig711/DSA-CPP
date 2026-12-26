#include <iostream>
#include <queue>
#include <stack>
using namespace std;

//Approach 1
void reverseQueue(queue<int> &q) {
    stack<int> s;

    while (!q.empty()) {
        int val = q.front();
        q.pop();
        s.push(val);
    }

    while (!s.empty()) {
        int val = s.top();
        s.pop();
        q.push(val);
    }
}

/*Approach 2
void reverseQueue(queue<int> &q) {
    if(q.empty())
        return;
    int val = q.front();
    q.pop();
    reverseQueue(q);
    q.push(val);
}
*/

void displayQueue(queue<int> q) {
    if (q.empty()) {
        cout << "Empty";
    }

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
}

int main() {
    // Test Case 1
    queue<int> q1;
    q1.push(10);
    q1.push(20);
    q1.push(30);
    q1.push(40);
    q1.push(50);

    cout << "Test Case 1\n";
    cout << "Original Queue: ";
    displayQueue(q1);

    reverseQueue(q1);

    cout << "Reversed Queue: ";
    displayQueue(q1);


    // Test Case 2: Single element
    queue<int> q2;
    q2.push(100);

    cout << "\nTest Case 2\n";
    cout << "Original Queue: ";
    displayQueue(q2);

    reverseQueue(q2);

    cout << "Reversed Queue: ";
    displayQueue(q2);


    // Test Case 3: Empty queue
    queue<int> q3;

    cout << "\nTest Case 3\n";
    cout << "Original Queue: ";
    displayQueue(q3);

    reverseQueue(q3);

    cout << "Reversed Queue: ";
    displayQueue(q3);


    // Test Case 4: Duplicate elements
    queue<int> q4;
    q4.push(5);
    q4.push(10);
    q4.push(5);
    q4.push(20);
    q4.push(10);

    cout << "\nTest Case 4\n";
    cout << "Original Queue: ";
    displayQueue(q4);

    reverseQueue(q4);

    cout << "Reversed Queue: ";
    displayQueue(q4);


    // Test Case 5: Negative numbers
    queue<int> q5;
    q5.push(-10);
    q5.push(0);
    q5.push(15);
    q5.push(-25);

    cout << "\nTest Case 5\n";
    cout << "Original Queue: ";
    displayQueue(q5);

    reverseQueue(q5);

    cout << "Reversed Queue: ";
    displayQueue(q5);

    return 0;
}
