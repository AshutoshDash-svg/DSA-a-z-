//impliment queue using stack (brutforce approach)
#include <bits/stdc++.h>
using namespace std;
class Solution {
private:
    stack<int> mainStack;
    stack<int> helperStack;
public:
    // Adds a value at the back of the queue.
    void push(int x) {
        // Existing values are moved away first.
        // The new value must sit below older values.
        while (!mainStack.empty()) {
            helperStack.push(mainStack.top());
            mainStack.pop();
        }
        mainStack.push(x);
        // Older values are restored above the new value.
        // The queue front returns to the stack top.
        while (!helperStack.empty()) {
            mainStack.push(helperStack.top());
            helperStack.pop();
        }
    }
    // Removes and returns the front value.
    int pop() {
        // An empty main stack means no queue value exists.
        if (mainStack.empty()) {
            return -1;
        }
        int frontValue = mainStack.top();
        mainStack.pop();
        return frontValue;
    }
    // Returns the front value without removal.
    int peek() {
        // An empty main stack means no front value exists.
        if (mainStack.empty()) {
            return -1;
        }
        return mainStack.top();
    }
    // Checks whether the queue has no values.
    bool empty() {
        return mainStack.empty();
    }
};
// Driver code
int main() {
    Solution obj;
    obj.push(1);
    obj.push(2);
    cout << obj.peek() << " ";
    cout << obj.pop() << " ";
    cout<<obj.pop()<<" ";
    cout << boolalpha << obj.empty();
    return 0;
}