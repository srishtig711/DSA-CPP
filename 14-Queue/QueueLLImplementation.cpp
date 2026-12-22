#include <iostream>
using namespace std;

class Node {
    public:
        Node *next;
        int data;
        Node(int x) {
            this->data = x;
            this->next = nullptr;
        }
};

class Queue {
    Node* qfront;
    Node* rear;
    public:
        Queue() {
            qfront = nullptr;
            rear = nullptr;
        }
        bool isEmpty() {
            if(qfront == nullptr) {
                return true;
            }
            else {
                return false;
            }
        }
        void enqueue(int data) {
            Node* newNode = new Node(data);
            if(isEmpty()) {
                qfront = rear = newNode;
            }
            else {
                rear->next = newNode;
                rear = newNode;
            }
        }
        int dequeue() {
            if(isEmpty()) {
                return -1;
            }
            else {
                Node* temp = qfront;
                int element = temp->data;
                qfront = qfront->next;
                if(qfront == nullptr)
                    rear = nullptr;
                delete temp;
                return element;
            }
        }
        int front() {
            if(isEmpty())
                return -1;
            else 
                return qfront->data;
        }
        ~Queue() {
            while(!isEmpty())
                dequeue();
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