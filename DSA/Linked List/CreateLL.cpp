#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node(int val)
    {
        data = val;
        next = NULL;
    }
};
class List
{
private:
    Node *head;
    Node *tail;

public:
    List()
    {
        head = tail = NULL;
    }
    void printLL(){
        Node*temp = head;
        int len =0;
        while(temp != NULL){
            cout<<temp->data<<" -> ";
            len++;
            temp = temp->next;
        }
        cout<< "NULL"<<endl;
        cout<<"Total Number of Nodes is the linked list is :"<<len<<endl;
    }
    void push_front(int val){
        Node*newNode = new Node(val);
        if(head==NULL){
            head=tail=newNode;
        }else{
            newNode->next = head;
            head = newNode;
        }
    }
    void push_back(int val){
        Node*newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
        }else{
            tail->next = newNode;
            tail=newNode;
        }
    }
    void pop_front(){
        if(head==NULL){
            cout<<"Linked List is Empty!"<<endl;
            return;
        }else{
            Node*temp = head;
            head = head->next;
            temp->next = NULL;
            delete temp;
        }
    }
    void pop_back(){
        if(head==NULL){
            cout<<"Linked List is Empty!"<<endl;
            return;
        }else{
            Node*temp = head;
            while(temp->next != tail){
                temp = temp->next;
            }
            temp->next = NULL;
            delete tail;
            tail = temp;
        }
    }
    void insert(int val, int pos){
        if(pos<1){
            cout<<"Invailed Possition!"<<endl;
            return;
        }
        if(pos==1){
            push_front(val);
            return;
        }

        Node*temp = head;
        for(int i =1 ; i< (pos-1);i++){
            temp = temp->next;
        }
        Node*newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }
    int search(int key){
        Node*temp = head;
        int idx = 1;
        while(temp != NULL){
            if(temp->data == key){
                return idx;
            }
            idx++;
            temp = temp->next;
        }
        return -1;
    }
};
int main()
{
    List ll;
    ll.pop_back();
    ll.pop_back();
    ll.pop_back();
    
    for(int i=1;i<=20;i++){
        if(i%2==0)
        ll.push_back(i);
    }
    ll.printLL();
    // ll.insert(10,3);
    // ll.printLL();
    cout<<ll.search(10)<<endl;

    return 0;
}