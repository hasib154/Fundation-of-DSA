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
class MyList{
    private:
    Node*head;
    Node*tail;
    MyList*margeTwoLL(MyList*h1,MyList*h2){
        if(h1==NULL || h2==NULL){
            return h1==NULL? h2:h1;
        }
        if(h1->data)
         
    }
    public:
    MyList(){
        head = tail = NULL;
    }
       void printLL()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << "->>";
            temp = temp->next;
        }
        cout<<"NULL"<<endl; 
    }
    void push_front(int val){
        Node*newNode = new Node(val);
        if(head==NULL){
            head=newNode;
            tail = newNode;
        } else{
            newNode->next = head;
            head = newNode;
        }
    }
};

int main(){
    MyList LL1;
    MyList LL2;
    LL1.push_front(9);
    LL1.push_front(7);
    LL1.push_front(5);
    LL1.push_front(3);
    LL1.push_front(1);

    LL2.push_front(10);
    LL2.push_front(8);
    LL2.push_front(6);
    LL2.push_front(4);
    LL2.push_front(2);
    LL1.printLL();
    LL2.printLL();  
    
    return 0;
}