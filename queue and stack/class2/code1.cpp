//impliment queue using array
#include <bits/stdc++.h>
using namespace std;
class Solution {
private:
    vector<int> arr;
    int capacity;
    int size;
    int front;
    int rear;
public:
    // Initializes a circular array queue.
    Solution(int maxSize) {
        capacity = maxSize;
        size = 0;
        front = 0;
        rear = 0;
        arr.resize(capacity);
    }
    // Adds a value at the rear of the queue.
    void push(int x) {
        // A full circular queue has no reusable slot.
        if (size == capacity) {
            return;
        }
        arr[rear] = x;
        // Rear wraps around to reuse freed positions.
        rear = (rear + 1) % capacity;
        size++;
    }
    // Removes and returns the front value.
    int pop() {
        // An empty queue has no removable front value.
        if (size == 0) {
            return -1;
        }
        int frontValue = arr[front];
        // Front advances to the next oldest value.
        front = (front + 1) % capacity;
        size--;
        return frontValue;
    }
    // Returns the front value without removal.
    int peek() {
        // An empty queue has no front value.
        if (size == 0) {
            return -1;
        }
        return arr[front];
    }
    // Checks whether the queue has no values.
    bool empty() {
        return size == 0;
    }
};
// Driver code
int main() {
    Solution obj(3);
    obj.push(10);
    obj.push(20);
    obj.push(30);
    cout << obj.pop() << " ";
    obj.push(40);
    cout << obj.peek() << " ";
    cout << boolalpha << obj.empty();
    return 0;
}