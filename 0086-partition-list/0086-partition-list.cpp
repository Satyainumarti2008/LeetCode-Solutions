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
    ListNode* partition(ListNode* head, int x) {
        ListNode d1,d2;
        ListNode *l1 = &d1, *l2 = &d2;
        while(head != nullptr){
            ListNode *t = new ListNode(head -> val);
            if(head -> val < x){
                l1 -> next = t;
                l1 = l1 -> next;
            }
            else{
                l2 -> next = t;
                l2 = l2 -> next;
            }
            head = head -> next;
        }
        l1 -> next = d2.next;
        return d1.next;
    }
};