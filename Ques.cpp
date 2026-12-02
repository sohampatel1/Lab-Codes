#include<iostream>
using namespace std;
int singnum(int ar[],int n)
{
    int ans=0;
    for(int i=0;i<n;i++)
    ans^=ar[i];
    return ans;
}
int* sort(int ar[],int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(ar[j]>ar[j+1])
            {
                int tmp=ar[j];
                ar[j]=ar[j+1];
                ar[j+1]=tmp;
            }
        }
    }
    return ar;
}
void secndlarnsmal(int ar[],int n)
{
    if(n<2)
    cout<<"2nd smallest: -1 , 2nd largest: -1";
    else
    {
        sort(ar,n);
        cout<<"2nd smallest: "<<ar[1]<<"2nd largest: "<<ar[n-2];
    }
}
int* rev(int ar[],int st,int e)
{
    while(st<e)
    {
        int tmp=ar[st];
        ar[st]=ar[e];
        ar[e]=tmp;
        st++;
        e--;
    }
    return ar;
}
int* rotbyk(int ar[],int n,int k)
{
    k=k%n;
    rev(ar,0,n-k-1);
    rev(ar,n-k,n-1);
    rev(ar,0,n-1);
    return ar;
}
int* nonrep(int ar[],int n)
{
    sort(ar,n);
    int ans[n];
    int c=0;
    for(int i=0;i<n-1;i++)
    {
        if(ar[i]!=ar[i+1])
        {
            ans[c]=ar[i];
            c++;
        }
    }
    return ans;
}
