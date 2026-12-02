#include<iostream>
using namespace std;
class Node
{
    public:
    int coef,exp;
    Node *next;
    Node(int c,int e)
    {
        coef=c;
        exp=e;
        next=NULL;
    }
};
void insertatend(Node* &head,int c,int e)
{
    Node* nwnode=new Node(c,e);
    if(head==NULL)
    head=nwnode;
    else
    {
        Node* tmp=head;
        while(tmp->next!=NULL)
        tmp=tmp->next;
        tmp->next=nwnode;
    }
}
void disp(Node *head)
{
    if(head==NULL)
    {
        cout<<"Null head";
        return;
    }
    Node* tmp=head;
    while(tmp->next!=NULL)
    {
        if(tmp->next->coef<0)
        cout<<tmp->coef<<"x^"<<tmp->exp;
        else
        cout<<tmp->coef<<"x^"<<tmp->exp<<"+";
        tmp=tmp->next;
    }
    cout<<tmp->coef<<"x^"<<tmp->exp<<endl;
}
void sumofpl(Node* h1, Node* h2, Node* &sum)
{
    Node* tmp1 = h1;
    Node* tmp2 = h2;
    while (tmp1!=NULL && tmp2!=NULL) {
        if(tmp1->exp == tmp2->exp)
        {
            insertatend(sum,tmp1->coef+tmp2->coef,tmp1->exp);
            tmp1=tmp1->next;
            tmp2=tmp2->next;
        } 
        else if(tmp1->exp>tmp2->exp)
        {
            insertatend(sum,tmp1->coef,tmp1->exp);
            tmp1=tmp1->next;
        } 
        else
        { 
            insertatend(sum,tmp2->coef,tmp2->exp);
            tmp2=tmp2->next;
        }
    }
    while(tmp1!=NULL)
    {
        insertatend(sum,tmp1->coef,tmp1->exp);
        tmp1=tmp1->next;
    }
    while(tmp2!=NULL)
    {
        insertatend(sum,tmp2->coef,tmp2->exp);
        tmp2=tmp2->next;
    }
}
void subofpl(Node* h1, Node* h2, Node* &sub)
{
    Node* tmp1=h1;
    Node* tmp2=h2;
    while (tmp1!=NULL && tmp2!=NULL) {
        if(tmp1->exp==tmp2->exp)
        {
            insertatend(sub,tmp1->coef-tmp2->coef,tmp1->exp);
            tmp1=tmp1->next;
            tmp2=tmp2->next;
        } 
        else if(tmp1->exp>tmp2->exp)
        {
            insertatend(sub,tmp1->coef,tmp1->exp);
            tmp1=tmp1->next;
        } 
        else
        { 
            insertatend(sub,tmp2->coef,tmp2->exp);
            tmp2=tmp2->next;
        }
    }
    while(tmp1!=NULL)
    {
        insertatend(sub,tmp1->coef,tmp1->exp);
        tmp1=tmp1->next;
    }
    while(tmp2!=NULL)
    {
        insertatend(sub,tmp2->coef,tmp2->exp);
        tmp2=tmp2->next;
    }
}
void multofpl(Node* h1,Node*h2,Node* &mult)
{
    Node* tmp1=h1;
    while(tmp1!=NULL)
    {
        Node* tmp2=h2;
        while(tmp2!=NULL)
        {
            insertatend(mult,tmp1->coef*tmp2->coef,tmp1->exp+tmp2->exp);
            tmp2=tmp2->next;
        }
        tmp1=tmp1->next;
    }
}
int main()
{
    Node* p1=NULL;
    Node* p2=NULL;
    int c=-1,e=-1;
    cout<<"For poly1\n";
    while(e!=0)
    {
        cout<<"Enter exp: ";
        cin>>e;
        cout<<"Enter coeff: ";
        cin>>c;
        insertatend(p1,c,e);
    }
    cout<<"For poly2\n";
    e=-1;
    while(e!=0)
    {
        cout<<"Enter exp: ";
        cin>>e;
        cout<<"Enter coeff: ";
        cin>>c;
        insertatend(p2,c,e);
    }
    cout<<"Poly1: ";
    disp(p1);
    cout<<"Poly2: ";
    disp(p2);
    int ch;
    cout<<"1.Addition   2.Substraction   3.Multiplication\nEnter choice: ";
    cin>>ch;
    switch (ch)
    {
    case 1:
    {
        Node* sum=NULL;
        sumofpl(p1,p2,sum);
        cout<<"Sum: ";
        disp(sum);
        break;
    }
    case 2:
    {
        Node* sub=NULL;
        subofpl(p1,p2,sub);
        cout<<"Sub: ";
        disp(sub);
        break;
    }
    case 3:
    {
        Node* mult=NULL;
        multofpl(p1,p2,mult);
        cout<<"Mult: ";
        disp(mult);
        break;
    }
    default:
    {
        cout<<"Enter proper choice.";
        break;
    }
    }
}