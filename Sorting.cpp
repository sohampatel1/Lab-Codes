#include<iostream>
#include<vector>
using namespace std;
void linearsearch(vector<int> &ar,int &key)
{
    for(int x:ar)
    {
        if(x==key)
        {
            cout<<"Found";
            return;
        }
    }
    cout<<"Not found";
}
void binrysearch(vector<int> &ar,int &key)
{
    int n=ar.size();
    int l=0,h=n-1;
    while(l<=h)
    {
        int m=(l+h)/2;
        if(key<ar[m])
            h=--m;
        else if(key>ar[m])
            l=++m;
        else
        {
            cout<<"Found";
            return;
        }

    }
    cout<<"Not found";
}
void bubblesort(vector<int> &ar)
{
    bool flag=false;
    for(int i=0;i<ar.size();i++)
    {
        for(int j=0;j<ar.size()-i-1;j++)
        {
            if(ar[j]>ar[j+1])
            {
                swap(ar[j],ar[j+1]);
                flag=true;
            }
        }
        if(!flag)
        break;
    }
    for(int x:ar)
    cout<<x<<" ";
    cout<<endl;
}
void selectionsort(vector<int> &ar)
{
    int n=ar.size();
    for(int i=0;i<n-1;i++)
    {
        int mind=i;
        for(int j=i+1;j<n;j++)
        {
            if(ar[j]<ar[mind])
            mind=j;
        }
        swap(ar[mind],ar[i]);
    }
    for(int x:ar)
    cout<<x<<" ";
    cout<<endl;
}
int main()
{
    int n,key;
    cin>>n;
   // cin>>key;
    vector<int> ar(n);
    for(int i=0;i<n;i++)
    cin>>ar[i];
    selectionsort(ar);
    //binrysearch(ar,key);
}