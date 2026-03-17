#include<iostream>
#include<vector>
using namespace std;

class istack {
private:
    vector<int> stack;

public:
    void push(int val) {
        stack.push_back(val);
    }

    int pop() {
        if (stack.empty()) {
            cout << "Stack is empty" << endl;
            return -1;  // It's good to return a sentinel value, though consider using exceptions for critical errors
        }
        int val = stack.back();
        stack.pop_back();
        return val;
    }

    int top() {
        if (stack.empty()) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        return stack.back();
    }

    void display() {
        if (stack.empty()) {
            cout << "Stack is empty" << endl;
        } else {
            for (int i = stack.size() - 1; i >= 0; i--) {
                cout << stack[i] << " ";
            }
            cout << endl;
        }
    }

    bool isempty() {
        return stack.empty();  // Directly using the built-in empty() method
    }
};

int main() {
    istack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.display();  // Output: 4 3 2 1

    cout << s.top() << endl;  // Output: 4
    s.pop();
    s.pop();
    s.display();  // Output: 2 1

    cout << s.top() << endl;  // Output: 2
    while (!s.isempty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;  // Output: 2 1

    cout << s.isempty() << endl;  // Output: 1 (true)
    return 0;
}
