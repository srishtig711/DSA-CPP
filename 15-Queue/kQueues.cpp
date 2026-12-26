#include <iostream>
using namespace std;

class kQueues {

  public:
    int n; 
    int k;
    int *arr;
    int *rear;
    int *front;
    int *next;
    int freeSpot;
    
    kQueues(int n, int k) {
        this->n = n;
        this->k = k;
        front = new int[k];
        rear = new int[k];
        for(int i = 0; i < k; i++) {
            front[i] = -1;
            rear[i] = -1;
        }
        arr = new int[n];
        next = new int[n];
        for(int i = 0; i < n; i++) {
            next[i] = i+1;
        }
        next[n-1] = -1;
        freeSpot = 0;
    }

    void enqueue(int x, int i) {
        if(freeSpot == -1)
            return;
        int index = freeSpot;
        freeSpot = next[index];
        if(front[i] == -1) {
            front[i] = index;
        }
        else {
            next[rear[i]] = index;
        }
        next[index] = -1;
        rear[i] = index;
        arr[index] = x;
    }

    int dequeue(int i) {
        if(front[i] == -1)
            return -1;
        int index = front[i];
        front[i] = next[index];
        next[index] = freeSpot;
        freeSpot = index;
        return arr[index];
    }

    bool isEmpty(int i) {
        return front[i] == -1;
    }

    bool isFull() {
        return freeSpot == -1;
    }
};

int main() {

    kQueues q(10, 3);

    // Test Case 1: Enqueue in different queues
    cout << "Test Case 1\n";

    q.enqueue(10, 0);
    q.enqueue(20, 0);
    q.enqueue(30, 1);
    q.enqueue(40, 1);
    q.enqueue(50, 2);

    // Test Case 2: Dequeue from different queues
    cout << "\nTest Case 2\n";

    cout << "Dequeued from Queue 0: " << q.dequeue(0) << endl;
    cout << "Dequeued from Queue 1: " << q.dequeue(1) << endl;
    cout << "Dequeued from Queue 2: " << q.dequeue(2) << endl;

    // Test Case 3: Check empty queues
    cout << "\nTest Case 3\n";

    cout << "Queue 0 empty: " << q.isEmpty(0) << endl;
    cout << "Queue 1 empty: " << q.isEmpty(1) << endl;
    cout << "Queue 2 empty: " << q.isEmpty(2) << endl;

    // Test Case 4: Fill remaining space
    cout << "\nTest Case 4\n";

    q.enqueue(60, 0);
    q.enqueue(70, 1);
    q.enqueue(80, 2);
    q.enqueue(90, 0);
    q.enqueue(100, 1);
    q.enqueue(110, 2);
    q.enqueue(120, 0);

    cout << "Is Full: " << q.isFull() << endl;

    // Test Case 5: Try enqueue when full
    cout << "\nTest Case 5\n";

    q.enqueue(130, 1);
    cout << "Is Full after extra enqueue: " << q.isFull() << endl;

    // Test Case 6: Free a slot and enqueue again
    cout << "\nTest Case 6\n";

    cout << "Dequeued from Queue 0: " << q.dequeue(0) << endl;
    q.enqueue(130, 1);

    cout << "Is Full: " << q.isFull() << endl;

    return 0;
}
