//merge k-sorted list(minimum heap)
#include<bits/stdc++.h>
using namespace std;
struct ListNode{
    int val;
    ListNode* next;
    ListNode(int x){
        val=x;
        next=nullptr;
    }
};
ListNode* mergeKLists(vector<ListNode*>& lists){
    priority_queue<ListNode*, vector<ListNode*>,
    function<bool(ListNode*, ListNode*)>> pq(
        [](ListNode* a, ListNode* b){
            return a->val > b->val;
        }
    );
    for(int i=0; i<lists.size(); i++){
        if(lists[i] != nullptr){
            pq.push(lists[i]);
        }
    }
    ListNode* dummy = new ListNode(-1);
    ListNode* temp = dummy;
    while(!pq.empty()){
        // Get smallest node
        ListNode* topNode = pq.top();
        pq.pop();
        // Connect to answer
        temp->next = topNode;
        temp = temp->next;
        // Insert next node of same list
        if(topNode->next != nullptr){
            pq.push(topNode->next);
        }
    }
    ListNode* result = dummy->next;
    delete dummy;
    return result;
}
// Build linked list
ListNode* buildList(vector<int> values){
    ListNode* head = new ListNode(values[0]);
    ListNode* temp = head;
    for(int i=1; i<values.size(); i++){
        temp->next = new ListNode(values[i]);
        temp = temp->next;
    }

    return head;
}
// Print linked list
void printList(ListNode* head){
    while(head != nullptr){
        cout<<head->val<<" ";
        head = head->next;
    }
}
// Main function
int main(){
    vector<ListNode*> lists;
    lists.push_back(buildList({1,4,5}));
    lists.push_back(buildList({1,3,4}));
    lists.push_back(buildList({2,6}));
    ListNode* answer = mergeKLists(lists);
    cout<<"Merged Sorted List: ";
    printList(answer);
    return 0;
}
