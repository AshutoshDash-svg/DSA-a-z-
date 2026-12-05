//flatern a linked list
#include<iostream>
#include<vector>
using namespace std;
struct node{
    int data;
    node* next;
    node* child;
    node(int val){
        data=val;
        next=nullptr;
        child=nullptr;
    }
};
node* merge(node* list1,node* list2){
    node* dummynode=new node(-1);
    node* res=dummynode;
    while(list1!=nullptr && list2!=nullptr){
        if(list1->data<list2->data){
            res->child=list1;
            res=list1;
            list1=list1->child;
        }else{
            res->child=list2;
            res=list2;
            list2=list2->child;
        }
        res->next=nullptr;
    }
    if(list1) {
        res->child=list1;
    }else{
        res->child=list2;
    }
    if(dummynode->child){
        dummynode->child->next=nullptr;
    }
    return dummynode->child;
}
node* flattenlinkedlist(node* head){
    if(head ==nullptr ||head->next==nullptr){
        return head;
    }
    node* mergedhead=flattenlinkedlist(head->next);
    head=merge(head,mergedhead);
    return head;
}
// Build one child-linked sorted list
node* buildChildList(vector<int> values){

    if(values.empty()){
        return nullptr;
    }

    node* head=new node(values[0]);
    node* temp=head;

    for(int i=1;i<values.size();i++){
        temp->child=new node(values[i]);
        temp=temp->child;
    }

    return head;
}

// Build main linked list using next pointer
node* buildList(){

    node* head=buildChildList({5,7,8,30});

    head->next=buildChildList({10,20});

    head->next->next=buildChildList({19,22,35});

    head->next->next->next=buildChildList({28,40,45,50});

    return head;
}

// Print flattened list
void printList(node* head){

    while(head!=nullptr){
        cout<<head->data<<" ";

        head=head->child;
    }
}

int main(){

    node* head=buildList();

    cout<<"Original linked list heads: ";
    node* temp=head;

    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }

    cout<<"\nFlattened linked list: ";

    node* answer=flattenlinkedlist(head);

    printList(answer);

    return 0;
}