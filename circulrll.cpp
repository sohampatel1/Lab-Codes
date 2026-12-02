#include<iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node *next;
    Node(int val)
    {
        data=val;
        next=NULL;
    }
};
void insertatend(Node* &head,int val)
{
    Node* nwnode=new Node(val);
    if (head==NULL) {
        head=nwnode;
        nwnode->next=head;
        return;
    }
    Node* tmp=head;
    while (tmp->next!=head)
    tmp=tmp->next;
    tmp->next=nwnode;
    nwnode->next=head;
}
void disp(Node* head)
{
    Node* tmp=head;
    cout<<"head --> "<<tmp->data<<" --> ";
    tmp=tmp->next;
    while (tmp!=head)
    {
        cout<<tmp->data<<" --> ";
        tmp=tmp->next;
    }
    cout<<"head\n";
}
int count(Node* head)
{
    if(head==NULL)
    return 0;
    Node* tmp=head;
    int c=1;
    tmp=tmp->next;
    while (tmp!=head)
    {
        c++;
        tmp=tmp->next;
    }
    return c;
}
void serch(Node* head,int val)
{
    if(head==NULL)
    return;
    Node* tmp=head;
    if(tmp->data==val)
    {
        cout<<"found\n";
        return;
    }
    tmp=tmp->next;
    while(tmp!=head)
    {
        if(tmp->data==val)
        {
            cout<<"found";
            return;
        }
        tmp=tmp->next;
    }
    cout<<"not found\n";
}
void insertatk(Node* head,int k,int val)
{
    if(head==NULL)
    return;
    Node* tmp=head;
    int s=count(head);
    k%=s;
    int c=0;
    while (c!=k-1)
    {
        tmp=tmp->next;
        c++;
    }
    Node* nwnode=new Node(val);
    nwnode->next=tmp->next;
    tmp->next=nwnode;
    
}
int main()
{
    Node* l1=NULL;
    int n;
    cout<<"Enter number of elements you want to enter: ";
    cin>>n;
    cout<<"Enter values to insert: ";
    while(n!=0)
    {
        int x;
        cin>>x;
        insertatend(l1,x);
        n--;
    }
    disp(l1);
    count(l1);
    serch(l1,5);
    insertatk(l1,3,78);
    disp(l1);
    return 0;
}