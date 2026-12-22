/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {

private:
    void helper_printLinkedList(ListNode* head) {
        std::cout << "[";
        ListNode* curr = head;
        
        while (curr != nullptr) {

            std::cout << curr->val << ",";
            curr = curr->next;
        }
        std::cout << "]\n";
    }

public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
        ListNode* left = l1;
        ListNode* right = l2;
        int carry = 0;

        ListNode* dummy = new ListNode();
        ListNode* curr = dummy;

        while (left != nullptr && right != nullptr) {

            int total = carry + left->val + right->val;

            carry = total >= 10;

            curr->next = new ListNode(total % 10);
            curr = curr->next;

            left = left->next;
            right = right->next;
        }

        ListNode* remaining = left != nullptr ? left : right;

        while (remaining != nullptr) {
            
            int total = carry + remaining->val;
            carry = total >= 10;
            
            curr->next = new ListNode(total % 10);
            curr = curr->next;

            remaining = remaining->next;
        }

        // helper_printLinkedList(dummy);

        if (carry) {
            curr->next = new ListNode(1);
        }

        ListNode* toReturn = dummy->next;
        delete dummy;
        return toReturn;
    }
};
