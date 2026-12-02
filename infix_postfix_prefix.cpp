#include <iostream>
#include <stack>
#include <string>
#include<algorithm>
using namespace std;
int prec(char op)
{
    if (op=='+' || op=='-')
    return 1;
    else if (op=='/' || op=='*')
    return 2;
    else if (op=='^')
    return 3;
    else
    return 0;
}
string pstfx(string s)
{
    stack<char> st;
    string ret="";
    int n=s.size();
    for(int i=0;i<n;i++)
    {
        if(s[i]=='(')
        st.push(s[i]);
        else if(isalnum(s[i]))
        ret+=s[i];
        else if(s[i]==')')
        {
            while(!st.empty() && st.top()!='(')
            {
                ret+=st.top();
                st.pop();
            }
            st.pop();
        }
        else
        {
            bool c=true;
            while(c && st.size()>0)
            {
                int x=prec(s[i]);
                int y=prec(st.top());
                if(y>x || (y==x && s[i]!='^'))
                {   
                    ret+=st.top();
                    st.pop();
                }
                else 
                c=false;
            }
            st.push(s[i]);
        }
    }
    while (!st.empty())
    {
        ret+=st.top();
        st.pop();
    }
    return ret;
}
string prefx(string s)
{
    reverse(s.begin(),s.end());
    for(int i=0;i<s.size();i++)
    {
        if (s[i]=='(')
        s[i]=')';
        else if(s[i]==')')
        s[i] = '(';
    }
    string ans=pstfx(s);
    reverse(ans.begin(),ans.end());
    return ans;
}
string psttoinf(string s)
{
    stack<string> st;
    int n=s.size();
    for(int i=0;i<n;i++)
    {
        string tmp="";
        if(s[i]=='+' || s[i]=='-' || s[i]=='*' || s[i]=='/' || s[i]=='^')
        {
            string t1=st.top();
            st.pop();
            string t2=st.top();
            st.pop();
            tmp="("+t2+s[i]+t1+")";
            st.push(tmp);
        }
        else
        st.push(string(1,s[i]));
    }
    return st.top();
}
string pretoinf(string s)
{
    stack<string> st;
    int n=s.size();
    for(int i=n-1;i>=0;i--)
    {
        string tmp="";
        if(s[i]=='+' || s[i]=='-' || s[i]=='*' || s[i]=='/' || s[i]=='^')
        {
            string t1=st.top();
            st.pop();
            string t2=st.top();
            st.pop();
            tmp="("+t1+s[i]+t2+")";
            st.push(tmp);
        }
        else
        st.push(string(1,s[i]));
    }
    return st.top();
}
string psttopre(string s)
{
    stack<string> st;
    int n=s.size();
    for(int i=0;i<n;i++)
    {
        string tmp="";
        if(s[i]=='+' || s[i]=='-' || s[i]=='*' || s[i]=='/' || s[i]=='^')
        {
            string t1=st.top();
            st.pop();
            string t2=st.top();
            st.pop();
            tmp=s[i]+t2+t1;
            st.push(tmp);
        }
        else
        st.push(string(1,s[i]));
    }
    return st.top();
}
string pretopst(string s)
{
    stack<string> st;
    int n=s.size();
    for(int i=n-1;i>=0;i--)
    {
        string tmp="";
        if(s[i]=='+' || s[i]=='-' || s[i]=='*' || s[i]=='/' || s[i]=='^')
        {
            string t1=st.top();
            st.pop();
            string t2=st.top();
            st.pop();
            tmp=t1+t2+s[i];
            st.push(tmp);
        }
        else
        st.push(string(1,s[i]));
    }
    return st.top();
}
int main()
{
    string s;
    cin>>s;
    // string ans=pstfx(s);
    // cout<<ans<<endl;
    // string ens=prefx(s);
    // cout<<ens;
    cout<<psttoinf(s);
    return 0;
}