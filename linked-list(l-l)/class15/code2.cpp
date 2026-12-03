//find the lenghth of the loop of a linked list using the (optimal approach)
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
int findlength(node* slow,node* fast){
    int cnt=1;
    fast=fast->next;
    while(slow!=fast){
        cnt++;
        fast=fast->next;
    }
    return cnt;
}
int lenghtofloop(node* head){
    node* slow=head;
    node*fast=head;
    while(fast!=nullptr && fast->next!=nullptr){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            return findlength(slow,fast);
        }
    }
    return 0;
}
node* createList(vector<int>& arr, int pos) {
    if (arr.empty()) return nullptr;

    node* head = new node(arr[0]);
    node* tail = head;

    node* loopNode = (pos == 0) ? head : nullptr;

    for (int i = 1; i < arr.size(); i++) {
        tail->next = new node(arr[i]);
        tail = tail->next;

        if (i == pos) {
            loopNode = tail;
        }
    }

    if (pos != -1) {
        tail->next = loopNode;
    }

    return head;
}
int main(){
    vector<int> arr = {3, 2, 0, -4};
    int pos = 1;

    node* head = createList(arr, pos);

    int ans = lenghtofloop(head);

    cout << "Length of loop: " << ans;

    return 0;
}