#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int data;
    Node* next;
    int prior;
    Node(int val,int p)
    {
        data=val;
        next=NULL;
        prior=p;
    }
};
class Priorqueue
{
    Node* front;
    //Node* rear;
    public:
    Priorqueue()
    {
        front=NULL;
        //rear=NULL;
    }
    void enqueue(int v,int p)
    {
        Node* nwnode=new Node(v,p);
        Node* tmp=front;
        if(front==NULL || p<front->prior)
        {
            nwnode->next=front;
            front=nwnode;
        }
        else
        {
            while(tmp->next!=NULL && tmp->next->prior<=p)
            tmp=tmp->next;
            nwnode->next=tmp->next;
            tmp->next=nwnode;
        }
    }
    void dequeue()
    {
        if(front==NULL)
        cout<<"List is empty"<<endl;
        else
        {
            Node* tmp=front;
            front=front->next;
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
    Priorqueue pq;
    pq.enqueue(12,4);
    pq.enqueue(2,2);
    pq.enqueue(1,5);
    pq.enqueue(8,7);
    pq.print();
    pq.dequeue();
    pq.print();
}