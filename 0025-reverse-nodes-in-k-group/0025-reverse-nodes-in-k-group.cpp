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
    ListNode* reverseKGroup(ListNode* head, int k) {
        int count = 0;
        ListNode * curr = head;
        while(curr)
        {
            count++;
            curr = curr->next;
        }
        if(count < k) return head;

        ListNode * prev = nullptr;
        curr = head;
        ListNode * n;
        int i = 0;
        while(i<k)
        {
            i++;
            n = curr->next;
            curr->next = prev;
            prev = curr;
            curr = n;
        }
        curr = prev;
        while(curr->next)
        {
            curr = curr->next;
        }
        curr->next = reverseKGroup(n,k);

        return prev;
    }
};