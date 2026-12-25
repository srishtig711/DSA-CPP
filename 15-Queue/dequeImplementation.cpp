#include <iostream>
using namespace std;

class CircularDeque {
    int size;
    int rear;
    int front;
    int *arr;
    public:
        CircularDeque(int n) {
            size = n;
            arr = new int[size];
            front = rear = -1;
        }
        bool pushFront(int x) {
            if(isFull())
                return false;
            else if(isEmpty()) {
                front = rear = 0;
            }
            else if(front == 0 && rear != size-1) {
                front = size-1;
            }
            else {
                front --;
            }
            arr[front] = x;
            return true;
        }
        bool pushRear(int x) {
            if(isFull())
                return false;
            else if(isEmpty()) {
                front = rear = 0;
            }
            else if(rear == size-1 && front != 0) {
                rear = 0;
            }
            else {
                rear++;
            }
            arr[rear] = x;
            return true;
        }
        int popFront() {
            if(isEmpty()) {
                return -1;
            }
            int ans = arr[front];
            arr[front] = -1;
            if(front ==  rear) {
                front = rear = -1;
            }
            else if(front == size-1) {
                front = 0;
            }
            else {
                front++;
            }
            return ans;
        }
        int popRear() {
            if(isEmpty()) {
                return -1;
            }
            int ans = arr[rear];
            arr[rear] = -1;
            if(front == rear) {
                front = rear = -1;
            }
            else if(rear == 0) {
                rear = size-1;
            }
            else {
                rear--;
            }
            return ans;
        }
        int getFront() {
            if(isEmpty()) {
                return -1;
            }
            else {
                return arr[front];
            }
        }
        int getRear() {
            if(isEmpty()) {
                return -1;
            }
            else {
                return arr[rear];
            }
        }
        bool isEmpty() {
            if(front == -1) {
                return true;
            }
            else {
                return false;
            }
        }
        bool isFull() {
            if((front == 0 && rear == size-1) || (rear == (front-1+size)%size)) {
                return true;
            }
            else {
                return false;
            }
        }
        ~CircularDeque() {
            delete[] arr;
        }
};

int main() {
    CircularDeque dq(7);

    cout << "Is Empty: " << dq.isEmpty() << endl;

    dq.pushFront(10);
    dq.pushRear(20);
    dq.pushFront(5);
    dq.pushRear(30);

    cout << "Front: " << dq.getFront() << endl;
    cout << "Rear: " << dq.getRear() << endl;

    dq.popFront();

    cout << "Front after deletion: " << dq.getFront() << endl;
 
    dq.popRear();

    cout << "Rear after deletion: " << dq.getRear() << endl;

    dq.pushFront(40);
    dq.pushRear(50);

    cout << "Front: " << dq.getFront() << endl;
    cout << "Rear: " << dq.getRear() << endl;

    cout << "Is Empty: " << dq.isEmpty() << endl;

    return 0;
}
