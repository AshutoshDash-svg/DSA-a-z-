//sort a linkled list
#include<iostream>
#include<vector>
using namespace std;
struct node{
    int data;
    node* next;
    node(int val){
        data=val;
        next=nullptr;
    }
};
 node* findMiddle(node* head) {
        node* slow = head;
        node* fast = head->next;
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
    node* merge(node* list1, node* list2) {
        node* dummy = new node(-1);
        node* temp = dummy;
        while (list1 != nullptr && list2 != nullptr) {
            if (list1->data <= list2->data) {
                temp->next = list1;
                list1 = list1->next;
            }
            else {
                temp->next = list2;
                list2 = list2->next;
            }
            temp = temp->next;
        }
        if (list1 != nullptr) {
            temp->next = list1;
        }
        if (list2 != nullptr) {
            temp->next = list2;
        }
        node* result = dummy->next;
        delete dummy;
        return result;
    }
    node* sortList(node* head) {
        if (head == nullptr || head->next == nullptr) {
            return head;
        }
        node* middle = findMiddle(head);
        node* rightHead = middle->next;
        middle->next = nullptr;
        node* left = sortList(head);
        node* right = sortList(rightHead);
        return merge(left, right);
    }
    // Build linked list
node* buildLL(vector<int>& arr) {
    if (arr.empty()) {
        return nullptr;
    }
    node* head = new node(arr[0]);
    node* temp = head;
    for (int i = 1; i < arr.size(); i++) {
        temp->next = new node(arr[i]);
        temp = temp->next;
    }
    return head;
}
// Print linked list
void printLL(node* head) {
    node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
// Main function
int main() {
    vector<int> arr = {4, 2, 1, 3, 5};
    node* head = buildLL(arr);
    cout << "Original Linked List: ";
    printLL(head);
    head = sortList(head);
    cout << "Sorted Linked List: ";
    printLL(head);
    return 0;
}