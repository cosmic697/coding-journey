/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode* head1=l1;
    struct ListNode* head2=l2;
   
    
    struct ListNode*ans =(struct ListNode*)malloc(sizeof(struct ListNode));
    ans->next=NULL;
    
    int carry=0;
    struct ListNode* head3=ans;
    
    while(head1!=NULL || head2!=NULL){
        int sum =carry ;
        carry=0;
        
        if(head1!=NULL){
            sum = sum + head1->val;
            head1=head1->next;
        }
        
        if(head2!=NULL){
            sum = sum + head2->val;
            head2= head2->next;
        }
        
        carry=sum/10;
        
        struct ListNode*new =(struct ListNode*)malloc(sizeof(struct ListNode));
        new->next=NULL;
        
        new->val=(sum%10);
        
        head3->next=new;
        head3=new;
        
    }
    
    if(carry !=0){
        struct ListNode*new =(struct ListNode*)malloc(sizeof(struct ListNode));
        new->next=NULL;
        
        new->val=carry;
        
        head3->next=new;
        head3=new;
    }
    
    return ans->next;
}