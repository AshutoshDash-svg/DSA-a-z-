//middle of the linked list(tortoise and here algorithm)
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
node* middleofll(node* head){
    node* slow=head;
    node* first=head;
    while(first!=NULL && first->next !=NULL){
        slow=slow->next;
        first=first->next->next;
    }
    return slow;
};
int main(){
    int n;
    cout << "Enter size: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    node* head = new node(arr[0]);
    node* temp = head;
    for(int i = 1; i < n; i++){
        temp->next = new node(arr[i]);
        temp = temp->next;
    }
    node* mid = middleofll(head);
    cout << "Middle Node: " << mid->data;
    return 0;
}