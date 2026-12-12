//leetcode-1019 next greater number
#include<bits/stdc++.h>
using namespace std;
struct node{
    int data;
    node* next;
    node(int val){
        data=val;
        next=nullptr;
    }
};

vector<int> nextlargernode(node* head){
    vector<int> arr;
while(head!=nullptr){
    arr.push_back(head->data);
    head=head->next;
 }
int n=arr.size();
stack<int> st;
vector<int> ans(n,0);
for(int i=n-1;i>=0;i--){
    while(!st.empty()&&st.top()<=arr[i]){
        st.pop();
    }
    if(!st.empty()){
        ans[i]=st.top();
    }
    st.push(arr[i]);
   }
   return ans;
}
int main() {
    node* head = new node(2);
    head->next = new node(1);
    head->next->next = new node(5);
    vector<int> ans =nextlargernode(head);
    for (int x : ans) {
        cout << x << " ";
    }
    return 0;
}