class Solution {
    int calculateLength(Node* head) {
        int counter = 0;
        Node* temp = head;

        while (temp != nullptr) {
            counter++;
            temp = temp->next;
        }

        return counter;
    }

public:
    int getKthFromLast(Node* head, int k) {

        int len = calculateLength(head);

        if (k > len)
            return -1;

        int pos = len - k + 1;   // 1-based position from start

        Node* temp = head;

        for (int i = 1; i < pos; i++) {
            temp = temp->next;
        }

        return temp->data;
    }
};