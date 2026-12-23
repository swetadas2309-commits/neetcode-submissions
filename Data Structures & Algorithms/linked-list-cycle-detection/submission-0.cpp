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
    bool hasCycle(ListNode* h) {
  unordered_map<ListNode*, bool> m;
  auto it=h;
  auto c=h;
  while(c)  {
    if(m[c]) return m[c];
    else m[c]=true;
    c=c->next;
  } return false;  
    }
};
