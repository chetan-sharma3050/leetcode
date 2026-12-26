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
        int sum=0,carry=0;
        ListNode* t1=l1;
        ListNode* t2=l2;
        sum=(t1->val+t2->val)%10;
        ListNode* head=new ListNode(sum);
        ListNode* t3=head;
        while(t1 && t2){
            carry=(t1->val+t2->val+carry)/10;
            t1=t1->next;
            t2=t2->next;
            if(t1 && t2){
                sum=(t1->val+t2->val+carry)%10;
                 ListNode* nn=new ListNode(sum);
           
            t3->next=nn;
            t3=t3->next;

            }
            
           

        }
        while(t1){
            sum=(t1->val+carry)%10;
            ListNode* nn=new ListNode(sum);
            t3->next=nn;
            t3=t3->next;
            carry=(t1->val+carry)/10;
            t1=t1->next;

        
        }
         while(t2){
            sum=(t2->val+carry)%10;
            ListNode* nn=new ListNode(sum);
            t3->next=nn;
            t3=t3->next;
            carry=(t2->val+carry)/10;
            t2=t2->next;

        
        }
        if(carry==1){
            ListNode* nn=new ListNode(carry);

            t3->next=nn;
        }
        return head;

        
    }
};