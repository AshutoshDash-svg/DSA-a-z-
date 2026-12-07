//impliment stack using array concept
#include <bits/stdc++.h>
using namespace std;

class ArrayStack {
private:
    vector<int> values;
    int capacity;
    int top;

public:
    // Build an empty stack with fixed capacity.
    ArrayStack(int cap) {
        // Stack values are stored in fixed array order.
        values.resize(cap);
        // Capacity gives the maximum allowed stack size.
        capacity = cap;
        // Top starts before index 0 to mark emptiness.
        top = -1;
    }
    // Insert a value at the stack top.
    void push(int value, vector<string>& output) {
        // Full capacity blocks another stack value.
        if (top == capacity - 1) {
            output.push_back("Stack Overflow");
            return;
        }
        // Top moves forward to the next free position.
        top = top + 1;
        // New value becomes the latest stack value.
        values[top] = value;
        // Output records the successful push action.
        output.push_back("Pushed " + to_string(value));
    }

    // Remove and return the current stack top.
    void pop(vector<string>& output) {
        // Empty stack blocks removal.
        if (top == -1) {
            output.push_back("Stack Underflow");
            return;
        }
        // Top value is saved before pointer movement.
        int removedValue = values[top];
        // Top moves backward after removal.
        top = top - 1;
        // Output records the removed value.
        output.push_back("Popped " + to_string(removedValue));
    }
    // Read the current stack top without removal.
    void peek(vector<string>& output) {
        // Empty stack has no readable top value.
        if (top == -1) {
            output.push_back("Stack is Empty");
            return;
        }
        // Top value is read without pointer movement.
        output.push_back("Top = " + to_string(values[top]));
    }
    // Check whether the stack has no values.
    bool isEmpty() {
        // Top at -1 means no stack value exists.
        return top == -1;
    }
    // Return the current number of stack values.
    int size() {
        // Occupied cells equal top plus one.
        return top + 1;
    }
};
class Solution {
public:
    // Return all observed stack operation results.
    vector<string> runStackOperations() {
        // Operation output is collected for the sample.
        vector<string> output;
        // Stack capacity bounds the array storage.
        ArrayStack stack(4);
        stack.push(10, output);
        stack.push(20, output);
        stack.push(30, output);
        stack.peek(output);
        output.push_back("Size = " + to_string(stack.size()));
        stack.pop(output);
        stack.peek(output);
        output.push_back("Size = " + to_string(stack.size()));
        output.push_back(string("Is Empty = ") + (stack.isEmpty() ? "true" : "false"));
        return output;
    }
};
// Driver code
int main() {
    Solution obj;
    vector<string> result = obj.runStackOperations();
    for (string line : result) {
        cout << line << "\n";
    }
    return 0;
}