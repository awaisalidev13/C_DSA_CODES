

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
  };

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode List;
        while(l1 != nullptr || l2 != nullptr)
        {
            
            int carry = 0;
            ListNode temp((l1 ? l1->val : 0) + (l2 ? l2->val : 0) + carry, List.next);
            
            if((l1 ? l1->val : 0) + (l2 ? l2->val : 0) + carry > 9)
            {
                carry = 1;
            
            } 
            
        }
        return List.next;
    }
};