#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    Node(int val){
        data = val;
        next = NULL;
    }
};
class List{
    private:
    Node*head;
    Node*tail;
    // Ei khane Encapsoulation(data hiding) er jonno ei kaj ta private rakha hoyeche
    Node*RecursiveHelper(Node*head){
        if(head == NULL || head->next == NULL){
            return head;
        }
        Node*newHead = RecursiveHelper(head->next);
        Node*front = head->next;
        front->next = head;
        head->next = NULL;
        return newHead;
    }
    public:
    List(){
        head = tail = NULL;
    }
    void PrintLL(){
        Node*temp=head;
        while(temp != NULL){
            cout<<temp->data<< "-> ";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
    void pust_back(int val){
        Node*newNode = new Node(val);
        if(head==NULL){
            head = tail = newNode;
        }else{
            tail->next = newNode;
            tail = newNode;
        }
    }
    void revLLIter(){
        Node*curr = head;
        Node*prev = NULL;
        Node*next = NULL;
        while(curr != NULL){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }
    void revLLRecur(){
        head = RecursiveHelper(head);

    }
    
};
int main(){
    List ll;
    for(int i=1;i<=5;i++){
    ll.pust_back(i);
    }
    ll.PrintLL();
    ll.revLLIter();
    cout<<"Reverse Using iterative(optimal) : ";
    ll.PrintLL();
    cout<<endl;
    ll.revLLRecur();
    cout<<"Reverse using recurtion : ";
    ll.PrintLL();
    return 0;
}