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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode * dummy = new ListNode;
        ListNode * cur = dummy;
        using node = ListNode;
        auto cmp = [](node *a, node *b){ return a->val > b->val; };
        priority_queue<node*, vector<node*>, decltype(cmp)> pq;
        for(auto list : lists) if(list) pq.push(list);
        while(pq.size()) {
            auto p = pq.top();
            pq.pop();
            cur->next = p;
            cur = cur->next;
            if(p->next) pq.push(p->next);
        }
        return dummy->next;
    }
};