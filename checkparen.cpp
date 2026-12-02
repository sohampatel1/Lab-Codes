#include<iostream>
using namespace std;
class Stack
{
    private:
    int top,capacity;
    char *arr;
    public:
    Stack(int cap)
    {
        arr=new char[cap];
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
    void push(char val)
    {
        if(isfull())
        cout<<"Stack is full";
        else
        arr[++top]=val;
    }
    char pop()
    {
        char tmp;
        if(!isempty())
        {
            tmp=arr[top];
            top--;
        }
        else
        cout<<"Stack is empty";
        return tmp;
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
    bool ismatch(char o,char cl)
    {
        if(o=='(' && cl==')' || o=='{' && cl=='}' || o=='[' && cl==']' || o=='<' && cl=='>')
        return true;
        return false;
    }
    bool isbal(string s)
    {
        char tmp;
        for(char c:s)
        {
            if(c=='(' || c=='[' || c=='{' || c=='<')
            push(c);
            if(c==')' || c==']' || c=='}' || c=='>')
            {
                tmp=pop();
                if(!ismatch(tmp,c))
                return false;
            }
        }
        if(!isempty())
        return false;
        return true;
    }
};
int main()
{
    Stack s(8);
    string st="([]<>)";
    bool ans=s.isbal(st);
    cout<<ans;
    return 0;
}