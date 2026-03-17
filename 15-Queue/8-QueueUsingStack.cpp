//Efficient Queue Implementation Using Stack
/*
push(int x)-->O(1)
pop()-->Amortized O(1);
top()-->Amortized O(1);
*/
#include<iostream>
#include<stack>
using namespace std;

class Queue {
    stack<int> input;
    stack<int> output;

    public:
    void push(int x) {
        input.push(x);
    }

    void pop() {
        if (output.empty()) {
            while (!input.empty()) {
                output.push(input.top());
                input.pop();
            }
        }
        if (!output.empty()) {
            output.pop();
        } else {
            cout << "Queue is empty." << endl;
        }
    }

    int top() {
        if (output.empty()) {
            while (!input.empty()) {
                output.push(input.top());
                input.pop();
            }
        }
        if (!output.empty()) {
            return output.top();
        } else {
            cout << "Queue is empty." << endl;
            return -1; // return an invalid value when the queue is empty
        }
    }
};

int main() {
    Queue q;
    q.push(2);
    q.push(5);
    q.push(3);
    cout << q.top() << endl;
    q.pop();
    q.push(6);
    q.pop();
    q.pop();
    cout << q.top() << endl;
    q.pop(); // added another pop to test popping an empty queue
    return 0;
}
