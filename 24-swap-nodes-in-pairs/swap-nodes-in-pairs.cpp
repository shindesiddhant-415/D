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
    ListNode* swapPairs(ListNode* head) {
        if(!head || !head->next)return head;
        ListNode* temp=head;
        ListNode* ans=head->next;
        ListNode* p=nullptr;
        while(temp && temp->next){
            ListNode* first=temp->next;// Second node of the current pair
            ListNode* second=first->next;// Start of the next pair (may be nullptr)

            // 1. Swap the two nodes in this pair
            first->next=temp;//2 -> 1
            temp->next=second;//1 -> (3 or nullptr)

            // 2. Stitch the previous swapped pair to this pair's new head
            // (Keep this BEFORE p = temp; otherwise p is never nullptr on iteration 1)
            if(p){
                p->next=first;
            }

            // 3. Advance pointers for the next iteration
            p=temp; // Tail of current pair becomes previous tail
            temp=second;// Jump to the next pair
        }
        return ans;
    }
};