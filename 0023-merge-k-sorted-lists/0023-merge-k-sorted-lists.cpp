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
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<>> pq;
        ListNode * dummy = new ListNode;
        ListNode * cur = dummy;
        int k = lists.size();
        for(int i = 0; i < k; i++) {
            if(lists[i] != nullptr) pq.emplace(lists[i]->val, lists[i]);
        }
        while(!pq.empty()) {
            auto [v, p] = pq.top();
            pq.pop();
            cur->next = p;
            cur = cur->next;
            if(p->next != nullptr) {
                pq.emplace(p->next->val, p->next);
            }
        }
        return dummy->next;
    }
};