#include <iostream>
#include <vector>
using namespace std;

class Heap {
    vector<int> vec;

public:
    void push(int val) {
        // Step 1: Insert at end
        vec.push_back(val);

        // Step 2: Fix the heap (Bubble Up)
        int childidx = vec.size() - 1;
        int paridx = (childidx - 1) / 2; // Fixed parent index calculation

        while (paridx >= 0 && vec[childidx] < vec[paridx]) {
            swap(vec[childidx], vec[paridx]);
            childidx = paridx;
            paridx = (childidx - 1) / 2;
        }
    }

    void heapify(int i) {
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        int minidx = i;

        // Check if left child is within bounds before accessing
        if (l < vec.size() && vec[minidx] > vec[l]) {
            minidx = l;
        }
        // Check if right child is within bounds before accessing
        if (r < vec.size() && vec[minidx] > vec[r]) {
            minidx = r;
        }

        // Swap and continue heapifying if needed
        if (minidx != i) {
            swap(vec[minidx], vec[i]);
            heapify(minidx);
        }
    }

    void pop() {
        if (vec.empty()) return;

        // Step 1: Swap root with last element
        swap(vec[0], vec[vec.size() - 1]);

        // Step 2: Remove last element
        vec.pop_back();

        // Step 3: Restore heap property only if heap is not empty
        if (!vec.empty()) {
            heapify(0);
        }
    }

    int top() {
        if (!vec.empty()) return vec[0];
        return -1; // Indicating heap is empty
    }

    bool isempty() {
        return vec.empty();
    }
};

int main() {
    Heap heap;
    heap.push(12);
    heap.push(10);
    heap.push(6);
    heap.push(1);
    heap.push(9);
    heap.push(7);

    while (!heap.isempty()) {
        cout << "Top: " << heap.top() << endl;
        heap.pop();
    }

    return 0;
}
