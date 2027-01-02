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

        ListNode dummy(0, head);

        ListNode* slow = &dummy;
        ListNode* fast = head;

        // Move fast n steps ahead
        for (int i = 0; i < n; i++) {
            fast = fast->next;
        }

        // Move both pointers
        for (; fast != nullptr; ) {
            fast = fast->next;
            slow = slow->next;
        }

        // Remove the required node
        slow->next = slow->next->next;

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
