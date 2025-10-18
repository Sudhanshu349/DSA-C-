#include<iostream>
#include<queue>
#include<vector>
using namespace std;

class Heap {
    vector<int> vec; // Complete Binary Tree
public:

    void push(int val) {
        // Step 1: Add the value at the end
        vec.push_back(val);

        // Fix heap property
        int x = vec.size() - 1; // Child index
        int parI = (x - 1) / 2; // Parent index

        while (parI >= 0 && vec[x] > vec[parI]) {
            swap(vec[x], vec[parI]);
            x = parI;
            parI = (x - 1) / 2;
        }
    }

    void heapify(int i) { // i = parent index
        if (i >= vec.size()) {
            return;
        }

        int l = 2 * i + 1; // Left child
        int r = 2 * i + 2; // Right child

        int maxIdx = i;
        if (l < vec.size() && vec[l] > vec[maxIdx]) {
            maxIdx = l;
        }

        if (r < vec.size() && vec[r] > vec[maxIdx]) {
            maxIdx = r;
        }

        if (maxIdx != i) { // Swap with the larger child
            swap(vec[i], vec[maxIdx]);
            heapify(maxIdx); // Recursively heapify the affected subtree
        }
    }

    void pop() {
        if (vec.empty()) return; // Handle edge case for empty heap

        // Step 1: Swap the root with the last element
        swap(vec[0], vec[vec.size() - 1]);

        // Step 2: Remove the last element
        vec.pop_back();

        // Step 3: Restore the heap property
        heapify(0);
    }

    int top() {
        if (!vec.empty()) {
            return vec[0]; // Return the highest priority element
        }
        throw runtime_error("Heap is empty!");
    }

    bool empty() {
        return vec.size() == 0;
    }
};

int main() {
    Heap heap;
    heap.push(50);
    heap.push(10);
    heap.push(100);

    cout << "top = " << heap.top() << endl; // Should print 100
    heap.pop();
    cout << "top = " << heap.top() << endl; // Should print 50

    return 0;
}
