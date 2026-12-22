#include <iostream>
#include <vector>
using namespace std;

class Queue {
    int *arr;
    int size;
    int qfront;
    int rear;
    public:
        Queue() {
            size = 100001;
            arr = new int[size];
            qfront = 0;
            rear = 0;
        }
        ~Queue() {
            delete[] arr;
        }
        bool isEmpty() {
            if(qfront == rear)
                return true;
            else    
                return false;
        }
        void enqueue(int data) {
            if(rear == size) 
                cout << "Queue is full";
            else {
                arr[rear] = data;
                rear++;
            }
        }
        int dequeue() {
            if(isEmpty()) {
                return -1;
            }
            else {
                int element = arr[qfront];
                arr[qfront] = -1;
                qfront++;
                if(qfront == rear) {
                    qfront = 0;
                    rear = 0;
                }
                return element;
            }
        }
        int front() {
            if(isEmpty()) {
                return -1;
            }
            else {
                return arr[qfront];
            }
        }
};

int main() {
    Queue q;

    cout << "Is Empty: " << q.isEmpty() << endl;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Front: " << q.front() << endl;
    q.dequeue();

    cout << "Front after pop: " << q.front() << endl;

    q.enqueue(40);

    cout << "Front: " << q.front() << endl;

    q.dequeue();
    q.dequeue();
    q.dequeue();

    cout << "Is Empty: " << q.isEmpty() << endl;

    return 0;
}