class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        struct ListNode dummy;
        dummy.next=head;
        struct ListNode *fast=&dummy;
        struct ListNode *slow=&dummy;
        for(int i =0;i<n;i++){
        fast=fast->next;
        }
        while(fast->next !=NULL){
            fast = fast->next;
            slow=slow->next;
        }
        //Delete the require node
        struct ListNode *temp=slow->next;
        slow->next = temp->next;
        delete(temp);

        return dummy.next;
    }
};
