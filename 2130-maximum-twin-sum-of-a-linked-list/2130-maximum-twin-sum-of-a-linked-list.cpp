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
ListNode* getMid(ListNode* &head) {
    ListNode* slow =head;
    ListNode* fast = head->next;
    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;

} 
ListNode* reverse(ListNode* &head){
    ListNode*prev = NULL;
    ListNode* forward = NULL;
    ListNode* curr = head;
    while(curr != NULL){
        forward = curr->next;
        curr->next = prev;
        prev = curr;
        curr = forward;
    }
    return prev;

}
public:
    int pairSum(ListNode* head) {
        ListNode* middle = getMid(head);
        ListNode* temp = middle->next;
        middle->next = reverse(temp);

        ListNode* head1 = head;
        ListNode* head2 = middle->next;
        int maxi = 0;
        while(head2 !=NULL){
            int sum = 0 ;
            sum  = head1->val + head2 ->val;
            maxi = max(maxi,sum);
            head1 = head1->next;
            head2 = head2->next;
        }
        return maxi;    
    }
};