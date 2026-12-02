#include<iostream>
using namespace std;
int MAX=100;
void display(int a[],int n)
{
    for(int i=0;i<n;i++)
    cout<<a[i]<<" ";
}
void insrt(int a[],int &n,int k,int val)
{
    if(n==MAX || k<0 || k>n)
    {
        cout<<"Invalid insertion position!"<<endl;
        return;
    }
    for(int i=n-1;i>k;i--)
    a[i+1]=a[i];
    a[k]=val;
    n++;
}
void delt(int a[],int &n,int k)
{
    if(n==0 || k<0 || k>=n)
    {
        cout<<"Invalid deletion position!"<<endl;
        return;
    }
    for(int i=k;i<n;i++)
    {
        a[i]=a[i+1];
        n--;
    }
}
void search(int a[],int n,int val)
{
    for(int i=0;i<n;i++)
    {
        if(a[i]==val)
        {
            cout<<"Element found at position: "<<i<<endl;
            return;
        }
    }
    cout<<"Element not found!"<<endl;
}
int count(int a[],int n,int val)
{
    int c=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]==val)
        c++;
    }
    return val;
}
void freq(int a[],int n)
{
    int ar[n];
    for(int i=0;i<n;i++)
    {
        ar[i]=count(a,n,ar[i]);
        cout<<ar[i]<<" ";
    }
}
void sorting(int a[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        bool swp=false;
        for(int j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
                swp=true;
            }
        }
        if(swp==false)
        break;
    }
}
void revrs(int a[],int n)
{
    for(int i=0;i<n/2;i++)
    {
        int temp=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=a[i];
        cout<<a[i]<<" ";
    }
}
void rgtrot(int a[],int n,int k)
{
    for(int j=0;j<k%n;j++)
    {
        int temp=a[n-1];
        for(int i=n-1;i>0;i--)
        {
            a[i]=a[i-1];
        }
        a[0]=temp;
    }
}
void lftrot(int a[],int n,int k)
{
    for(int j=0;j<k%n;j++)
    {
        int temp=a[0];
        for(int i=0;i<n-1;i++)
        {
            a[i]=a[i+1];
        }
        a[n-1]=temp;
    }
}
void mrgtwosortdarrays(int a[],int b[],int m,int n)
{
    int k=m+n,a1=0,b1=0,c1=0;
    int c[k];
    while(a1<m && b1<n)
    {
        if(a[a1]>b[b1])
        {
            c[c1]=b[b1];
            b1++;
        }
        else
        {
            c[c1]=a[a1];
            a1++;
        }
        c1++;
    }
    while(a1<m)
    {
        c[c1]=a[a1];
        c1++;
        a1++;
    }
    while(b1<n)
    {
        c[c1]=b[b1];
        c1++;
        b1++;
    }
    for(int i=0;i<k;i++)
    cout<<c[i]<<" ";
}
int main()
{
    int n;
    cin>>n;
    int a[MAX];
    for(int i=0;i<n;i++)
    cin>>a[i];
    sorting(a,n);
    display(a,n);
    return 0;
}