//detect a loop in linked list
#include<bits/stdc++.h>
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
bool hasCycle(node* head) {
        unordered_set<node*> visited;
        node* current = head;
        while (current != nullptr) {
            if (visited.find(current) != visited.end()) {
                return true;
            }
            visited.insert(current);
            current = current->next;
        }
        return false;
    }

node* createList(vector<int>& arr, int pos) {
    if (arr.empty()) {
        return nullptr;
    }
    node* head = new node(arr[0]);
    node* tail = head;
    node* loopNode = (pos == 0) ? head : nullptr;
    for (int index = 1; index < (int)arr.size(); index++) {
        tail->next = new node(arr[index]);
        tail = tail->next;
        if (index == pos) {
            loopNode = tail;
        }
    }
    if (pos != -1) {
        tail->next = loopNode;
    }
    return head;
}
int main() {
    vector<int> arr = {3, 2, 0, -4};
    int pos = 1;
    node* head = createList(arr, pos);
    if (hasCycle(head)) {
        cout << "true - Cycle detected";
    }
    else {
        cout << "false - No cycle";
    }
    return 0;
}