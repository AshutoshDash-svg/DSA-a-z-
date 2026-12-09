//implement queue using stack(optimal approach)
#include<bits/stdc++.h>
#include<iostream>
using namespace std;
struct node{
    int data;
    node* next;
    node(int val){
        int data;
        next=nullptr;
    }
};
stack<int> inputStack;
    stack<int> outputStack;
    // Moves values only without an outgoing front.
    void shiftStacks() {
        // Existing outgoing values already preserve queue order.
        if (!outputStack.empty()) {
            return;
        }
        // Incoming values are reversed.
        // The oldest value reaches the outgoing top.
        while (!inputStack.empty()) {
            outputStack.push(inputStack.top());
            inputStack.pop();
        }
    }
    // Adds a value at the back of the queue.
    void push(int x) {
        inputStack.push(x);
    }

    // Removes and returns the front value.
    int pop() {
        shiftStacks();
        // Empty output after shifting means no value exists.
        if (outputStack.empty()) {
            return -1;
        }
        int frontValue = outputStack.top();
        outputStack.pop();
        return frontValue;
    }
    // Returns the front value without removal.
    int peek() {
        shiftStacks();
        // Empty output after shifting means no front exists.
        if (outputStack.empty()) {
            return -1;
        }
        return outputStack.top();
    }
    // Checks whether the queue has no values.
    bool empty() {
        return inputStack.empty() && outputStack.empty();
    }
// Driver code
int main() {
    push(10);
    push(20);
    cout << peek() << " ";
    push(30);
    cout << pop() << " ";
    cout << pop() << " ";
    cout << peek() << " ";
    cout << pop() << " ";
    cout << boolalpha << empty();
    return 0;
}