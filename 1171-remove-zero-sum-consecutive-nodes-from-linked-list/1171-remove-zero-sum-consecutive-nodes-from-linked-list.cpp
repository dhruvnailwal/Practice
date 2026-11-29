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
    ListNode* removeZeroSumSublists(ListNode* head) {

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        map<int,ListNode*> mp;

        ListNode* temp = head;
        int sum = 0;
        mp[sum] = dummy;

        while(temp){
            sum += temp->val;

            if(mp.count(sum)){
                ListNode* start = mp[sum];
                ListNode* temp2 = start->next;
                int s = sum;

                while(temp2 != temp){
                    s += temp2->val;
                    mp.erase(s);
                    temp2 = temp2->next;
                }

                start->next = temp2->next;
            }

            else{
                mp[sum] = temp;
            }

            temp = temp->next;
        }

        return dummy->next;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna