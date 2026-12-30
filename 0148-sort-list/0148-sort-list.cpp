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
public:
    ListNode* sortList(ListNode* head) {
        if(!head || !head->next) return head;

        ListNode* slow = head;
        ListNode* fast = head->next;

        while(fast && fast->next){
            fast = fast->next->next;
            slow = slow->next;
        }

        ListNode* temp = slow;
        if(slow->next)
            slow = slow->next;

        temp->next = nullptr;

        ListNode* first = sortList(head);
        ListNode* second = sortList(slow);

        return mergesort(first, second);
    }

    ListNode* mergesort(ListNode* head, ListNode* mid){
        ListNode* left = head;
        ListNode* right = mid;

        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;

        while(left && right){
            if(left->val <= right->val) {
                temp->next = left;               
                left = left->next;
            }
            else{
                temp->next = right;
                right = right->next;
            }
            temp = temp->next;
        }

        if (left != nullptr)
            temp->next = left;
        else
            temp->next = right;

        return dummy->next;
    }
};