#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        int count = 0;

        ListNode* temp = head;

        // Count total nodes
        for (; temp != nullptr; ) {
            count++;
            temp = temp->next;
        }

        // Find the position to remove
        int position = count - n;

        // Create dummy node
        ListNode dummy(0, head);
        temp = &dummy;

        // Reach the previous node
        for (int i = 0; i < position; i++) {
            temp = temp->next;
        }

        // Remove the node
        ListNode* del = temp->next;
        temp->next = temp->next->next;

        delete del;

        return dummy.next;
    }
};

int main() {
    Solution sol;
    ListNode* head = new ListNode(1, new ListNode(2, new ListNode(3, new ListNode(4, new ListNode(5)))));
    ListNode* res = sol.removeNthFromEnd(head, 2);

    cout << "After removing 2nd from end: ";
    while (res != nullptr) {
        cout << res->val << (res->next ? " -> " : "");
        res = res->next;
    }
    cout << endl;

    return 0;
}
