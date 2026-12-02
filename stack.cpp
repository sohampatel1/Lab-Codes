#include<iostream>
using namespace std;
class Stack
{
    private:
    int top,capacity;
    int *arr;
    public:
    Stack(int cap)
    {
        arr=new int[cap];
        capacity=cap;
        top=-1;
    }
    int size()
    {
        return top+1;
    }
    bool isempty()
    {
        if(top==-1)
        return true;
        else
        return false;
    }
    bool isfull()
    {
        if(top==capacity-1)
        return true;
        else
        return false;
    }
    int peek()
    {
        if(!isempty())
        return arr[top];
        else
        cout<<"Stack is empty";
        return 0;
    }
    void push(int val)
    {
        if(isfull())
        cout<<"Stack is full";
        else
        arr[++top]=val;
    }
    void pop()
    {
        if(!isempty())
        top--;
        else
        cout<<"Stack is empty";
    }
    void disp()
    {
        if(isempty())
        {
            cout << "Stack is empty\n";
            return;
        }
        for(int i=top;i>=0;i--)
        cout<<arr[i]<<" ";
        cout<<"\n";
    }
};
int main()
{
    Stack s(8);
    s.push(50);
    s.push(40);
    s.push(30);
    cout<<"Stack --> ";
    s.disp();
    return 0;
}