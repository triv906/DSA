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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *dummy=new ListNode(0);
        ListNode*tail=dummy;
        
        ListNode *p1=l1;
        ListNode *p2=l2;
        int carry=0;
        while(p1!=NULL || p2!=NULL || carry!=0){
            int x=(p1!=NULL)? p1->val:0;
            int y=(p2!=NULL)? p2->val:0;
            int sum=x+y+carry;
            int digit=sum%10;
            carry=sum/10;

            tail->next=new ListNode(digit);
            tail=tail->next;

            if(p1!=NULL){
                p1=p1->next;
            }
            if(p2!=NULL){
                p2=p2->next;
            }

        }
        return dummy->next;
    }
};