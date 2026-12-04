#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int data;
    ListNode* next;

    ListNode(int value) {
        data = value;
        next = nullptr;
    }
};

class Solution {
public:
    // Function to find cycle start using hash set.
    ListNode* findStartingPoint(ListNode* head) {
        unordered_set<ListNode*> visited;
        ListNode* current = head;

        // Traverse nodes until null or repeated address appears.
        while (current != nullptr) {
            if (visited.find(current) != visited.end()) {
                return current;
            }

            visited.insert(current);
            current = current->next;
        }

        return nullptr;
    }
};

// Function to build linked list and connect tail using position.
ListNode* buildList(vector<int>& values, int pos) {
    if (values.empty()) return nullptr;

    vector<ListNode*> nodes;
    for (int value : values) {
        nodes.push_back(new ListNode(value));
    }

    for (int index = 0; index + 1 < (int)nodes.size(); index++) {
        nodes[index]->next = nodes[index + 1];
    }

    if (pos >= 0) {
        nodes.back()->next = nodes[pos];
    }

    return nodes[0];
}

// Driver code.
int main() {
    vector<int> values = {3, 2, 0, -4};
    int pos = 1;
    ListNode* head = buildList(values, pos);

    Solution sol;
    ListNode* answer = sol.findStartingPoint(head);

    if (answer == nullptr) cout << "null";
    else cout << answer->data;

    return 0;
}