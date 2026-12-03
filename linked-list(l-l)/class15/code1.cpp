//find the lenght of a loop in a linked list brutforceapproach(using hashing)
#include<bits/stdc++.h>
#include<vector>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int val){
        data=val;
        next=nullptr;
    }
};
class solution{
    public:
 int lengthOfLoop(node* head) {

        // Stores every node visited during traversal.
        unordered_set<node*> visited;

        // Start traversal from the head node.
        node* current = head;

        // Continue until the end of the list or a repeated node is found.
        while (current != nullptr) {

            // A repeated node marks the beginning of the loop.
            if (visited.find(current) != visited.end()) {

                // Store the loop's starting node.
                node* start = current;

                // The starting node is already counted.
                int length = 1;

                // Move to the next node inside the loop.
                current = current->next;

                // Count every remaining node until reaching the start.
                while (current != start) {
                    length++;
                    current = current->next;
                }

                // Return the total number of nodes in the loop.
                return length;
            }

            // Mark the current node as visited.
            visited.insert(current);

            // Move to the next node.
            current = current->next;
        }

        // No repeated node means there is no loop.
        return 0;
    }
    };

node* buildList(vector<int>& values, int pos) {

    // Return null when the input list is empty.
    if (values.empty()) {
        return nullptr;
    }

    // Create the first node as the head.
    node* head = new node(values[0]);
    node* tail = head;
    // Store the node where the loop should start.
    node* loopNode = (pos == 0) ? head : nullptr;

    // Create the remaining nodes.
    for (int index = 1; index < (int)values.size(); index++) {

        // Create and attach the next node.
        tail->next = new node(values[index]);
        tail = tail->next;

        // Save the node at the given loop position.
        if (index == pos) {
            loopNode = tail;
        }
    }

    // Connect the tail to the loop-start node when a loop is required.
    if (pos != -1) {
        tail->next = loopNode;
    }

    return head;
}


// Driver code.
int main() {

    // Node values of the linked list.
    vector<int> values = {1, 2, 3, 4, 5};

    // Loop starts at index 1, so 5 points back to node 2.
    int pos = 1;

    // Build the linked list.
    node* head = buildList(values, pos);

    // Create the solution object.
    solution sol;

    // Find and print the length of the loop.
    cout << sol.lengthOfLoop(head) << endl;

    return 0;
}