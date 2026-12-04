//dellete the midlle of a linked list(brutforce approach)
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int data;
    ListNode* next;
    ListNode(int value) { data = value; next = nullptr; }
};

class Solution {
public:
    // Function to delete middle node using node count.
    ListNode* deleteMiddle(ListNode* head) {
        if (head == nullptr || head->next == nullptr) return nullptr;
        int length = 0;
        ListNode* current = head;
        // Count total nodes in linked list.
        while (current != nullptr) {
            length++;
            current = current->next;
        }
        int middleIndex = length / 2;
        ListNode* previous = head;
        // Move previous pointer to node before middle.
        for (int index = 0; index < middleIndex - 1; index++) {
            previous = previous->next;
        }
        // Bypass middle node.
        previous->next = previous->next->next;
        return head;
    }
};

// Function to create linked list from array.
ListNode* createList(vector<int>& arr) {
    if (arr.empty()) return nullptr;
    ListNode* head = new ListNode(arr[0]);
    ListNode* current = head;
    for (int index = 1; index < (int)arr.size(); index++) {
        current->next = new ListNode(arr[index]);
        current = current->next;
    }
    return head;
}

// Function to print linked list values.
void printList(ListNode* head) {
    ListNode* current = head;
    while (current != nullptr) {
        cout << current->data;
        if (current->next != nullptr) cout << " ";
        current = current->next;
    }
}

// Driver code.
int main() {
    vector<int> arr = {1, 3, 4, 7, 1, 2, 6};
    ListNode* head = createList(arr);
    Solution sol;
    head = sol.deleteMiddle(head);
    printList(head);
    return 0;
}