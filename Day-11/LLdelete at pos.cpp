class Solution {
  public:
    Node *deleteAtPosition(Node *head, int pos) {
        if(head==nullptr)return NULL;
        if(pos==1){
            Node*temp=head;
            head=head->next;
            delete temp;
            return head;
        }
        // code here
        Node* temp=head;
        int counter=1;
        while(temp!=nullptr && counter < pos-1){
            temp=temp->next;
            counter++;
            
        }
        if(temp!=nullptr && temp->next!=nullptr){
            Node* nodeToDelete=temp->next;
            temp->next=nodeToDelete->next;
            delete nodeToDelete;
        }
        return head;
    }
};