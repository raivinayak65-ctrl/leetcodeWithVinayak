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
    ListNode * merge(ListNode * head1 , ListNode * head2)
    {
        ListNode * curr = head1;
        ListNode * curr2  = head2;

        ListNode* dummy = new ListNode(-1);
        ListNode* prev = dummy;


        while(curr && curr2)
        {
            if(curr->val<=curr2->val)
            {
                prev->next = curr;
                prev = prev->next;
                curr = curr->next;
            }
            else
            {
                prev->next = curr2;
                prev = prev->next;
                curr2 = curr2->next;
            }
            
        }
        while(curr)
        {
            prev->next = curr;
            prev = curr;
            curr = curr->next;
        }
        while(curr2)
        {
            prev->next = curr2;
            prev = curr2;
            curr2 = curr2->next;
        }
        return dummy->next;
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode * head = nullptr;
        int n = lists.size();
        for(int i =0; i<n;i++)
        {
            head = merge(head, lists[i]);
        }
        return head;

    }
};