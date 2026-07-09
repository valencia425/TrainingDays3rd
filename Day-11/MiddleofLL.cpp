class Solution {
public:
    ListNode* middleNode(ListNode* head) {

        int length = 0;
        ListNode* temp = head;

        // Calculate length
        while (temp != nullptr) {
            length++;
            temp = temp->next;
        }

        // Move to the middle node
        temp = head;
        int middle = length / 2;

        while (middle--) {
            temp = temp->next;
        }

        return temp;
    }
};