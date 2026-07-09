class Solution {
  public:
    Node *insertPos(Node *head, int pos, int val) {
        if(pos==1){
            Node* newNode=new Node(val);
            Node* temp=head;
            newNode->next=temp;
            head=newNode;
            return head;
        }
       int counter=1;
       Node* temp=head;
       while(temp!=nullptr && counter<pos-1){
           temp=temp->next;
           counter++;
       }
       Node* newNode=new Node(val);
       
       if(temp!=NULL){
           newNode->next=temp->next;
           temp->next=newNode;
       }
       return head;
    }
};