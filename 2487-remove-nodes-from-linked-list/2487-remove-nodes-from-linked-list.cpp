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
    ListNode* removeNodes(ListNode* head) {
        if(head == NULL && head->next == NULL) return head;
        stack<ListNode*> st;

        ListNode *temp = head;

        while(temp){
            while(!st.empty() && st.top()->val < temp->val){
                st.pop();
            }

            st.push(temp);
            temp = temp->next;
        }

        ListNode *ansHead = NULL;

        while(!st.empty()){
            
            st.top()->next = ansHead;
            ansHead = st.top();

            st.pop();
        }

        return ansHead;

    }
};