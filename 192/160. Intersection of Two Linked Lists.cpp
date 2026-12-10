/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        int a = 0, b = 0;
        ListNode* currA = headA;
        ListNode* currB = headB;
        while(currA){
            a++;
            currA = currA->next;
        }

        while(currB){
            b++;
            currB = currB->next;
        }
        currA = headA;
        currB = headB;

        while(b>a){
            currB = currB->next;
            b--;
        }

        while(a>b){
            currA = currA->next;
            a--;
        }

        while(currA && currB && currA != currB){
            currA = currA->next;
            currB = currB->next;
        }

        return currA;

    }
};
