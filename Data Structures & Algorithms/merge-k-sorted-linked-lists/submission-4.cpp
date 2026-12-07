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

// create a priority queue with smaller in front
// add the heads of each list
// pop the smallest, add the smallest->next
// merge to res
// returns when empty

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        auto compare = [](const ListNode* a, const ListNode* b) {
            return a->val > b->val;
        };

        std::priority_queue<
        ListNode*, std::vector<ListNode*>, decltype(compare)>
        pq(compare);

        ListNode res(0);
        ListNode* tail = &res;

        for (auto head : lists) {
            if (head != nullptr) {
                pq.push(head);
            }
        }

        while (!pq.empty()) {

            ListNode* smallest = pq.top();
            pq.pop();

            tail->next = smallest;
            tail = tail->next;

            if (smallest->next != nullptr) {
                pq.push(smallest->next);
            }
        }

        return res.next;
    }
};
