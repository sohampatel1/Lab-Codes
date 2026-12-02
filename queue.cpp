#include<iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node* next;
    Node(int val)
    {
        data=val;
        next=NULL;
    }
};
class Queue
{
    Node* front;
    Node* rear;
    public:
    Queue()
    {
        front=NULL;
        rear=NULL;
    }
    void enqueue(int v)
    {
        Node* nwnode=new Node(v);
        if(front==NULL && rear==NULL)
        {
            front=nwnode;
            rear=nwnode;
        }
        else
        {
            rear->next=nwnode;
            rear=nwnode;
        }
        //cout<<"Node is added";
    }
    void dequeue()
    {
        if(front==NULL)
        cout<<"List is empty"<<endl;
        else
        {
            Node* tmp=front;
            front=front->next;
            if(front==NULL)
            rear=NULL;
            //cout<<"Element removed "<<tmp->data;
            delete tmp;
        }
    }
    void print()
    {
        Node*tmp=front;
        if(!tmp)
        {
            cout<<"Queue is empty";
            return;
        }
        while(tmp)
        {
            cout<<tmp->data<<" ";
            tmp=tmp->next;
        }
        cout<<endl;
    }
};
int main()
{
    Queue q;
    for(int i=1;i<=15;i++)
    q.enqueue(i);
    q.print();
    for(int i=1;i<=7;i++)
    q.dequeue();
    q.print();
    return 0;
}