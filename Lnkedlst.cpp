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
class Linkedlist
{
    private:
    Node *head;  
    public:
    Linkedlist()
    {
        head=NULL;
    }
    void insertbeg(int val)
    {
        Node *nwnode=new Node(val);
        nwnode->next=head;
        head=nwnode;
    }
    void insertend(int val)
    {
        Node *nwnode=new Node(val);
        if(head==NULL)
        {
            head=nwnode;
            return;
        }
        Node *tmp=head;
        while(tmp->next!=NULL)
            tmp=tmp->next;
        tmp->next=nwnode;
    }
    void disp()
    {
        if(head==NULL)
        {
            cout<<"Node is null\n";
            return;
        }
        Node *tmp=head;
        cout<<"Head--> ";
        while(tmp!=NULL)
        {
            cout<<tmp->data<<" --> ";
            tmp=tmp->next;
        }
        cout<<"NULL\n";
    }
    void count()
    {
        int c=0;
        if(head==NULL)
        {
            cout<<"Node is null";
            return;
        }
        Node *tmp=head;
        while(tmp!=NULL)
        {
            c++;
            tmp=tmp->next;
        }
        cout<<"\nThe size is: "<<c<<endl;
    }
    void evencount()
    {
        int c=0;
        if(head==NULL)
        {
            cout<<"Node is null";
            return;
        }
        Node *tmp=head;
        while(tmp!=NULL)
        {
            if(tmp->data%2==0)
            c++;
            tmp=tmp->next;
        }
        cout<<"\nNumber of even elements: "<<c<<endl;
    }
    void oddcount()
    {
        int c=0;
        if(head==NULL)
        {
            cout<<"Node is null";
            return;
        }
        Node *tmp=head;
        while(tmp!=NULL)
        {
            if(tmp->data%2!=0)
            c++;
            tmp=tmp->next;
        }
        cout<<"\nNumber of odd elements: "<<c<<endl;
    }
    void search()
    {
        int v;
        cout<<"Enter value you want to find: ";
        cin>>v;
        int c=0;
        if(head==NULL)
        {
            cout<<"Node is null";
            return;
        }
        Node *tmp=head;
        while(tmp!=NULL)
        {
            if(tmp->data==v)
            {
                cout<<"Found element\n";
                c=1;
                break;
            }
            tmp=tmp->next;
        }
        if(c==0)
        cout<<"Not present in list\n";
    }
    void frqofelemnt()
    {
        int v;
        cout<<"Enter value you want to count: ";
        cin>>v;
        int c=0;
        if(head==NULL)
        {
            cout<<"Node is null";
            return;
        }
        Node *tmp=head;
        while(tmp!=NULL)
        {
            if(tmp->data==v)
                c++;
            tmp=tmp->next;
        }
        cout<<"Element "<<v<<" found "<<c<<" times.\n";
    }
    void add()
    {
        if(head==NULL)
        {
            cout<<"Node is null";
            return;
        }
        Node *tmp=head;
        int s=0;
        while(tmp!=NULL)
        {
            s+=tmp->data;
            tmp=tmp->next;
        }
        cout<<"The sum of the list is: "<<s<<endl;
    }
    void updateval()
    {
        int v,i;
        cout<<"Enter value you want to update: ";
        cin>>v;
        cout<<"Enter index: ";
        cin>>i;
        if(head==NULL)
        {
            cout<<"Node is null";
            return;
        }
        if(i<0)
        {
            cout<<"Invalid index.";
            return;
        }
        Node *tmp=head;
        int c=0;
        while(tmp!=NULL)
        {
            if(c==i)
            {
                tmp->data=v;
                cout<<"Value updated\n";
                return;
            }
            c++;
            tmp=tmp->next;
        }
        cout<<"Index is bigger than list's size\n";
    }
    void insertatk()
    {
        int v,i;
        cout<<"Enter value you want to insert: ";
        cin>>v;
        cout<<"Enter index: ";
        cin>>i;
        if(i<0)
        {
            cout<<"Invalid index.\n";
            return;
        }
        if(i==0)
        {
            insertbeg(v);
            return;
        }
        Node *tmp=head;
        int c=0;
        while(tmp!=NULL && c<i-1)
        {
            c++;
            tmp=tmp->next;
        }   
        if(tmp==NULL)
        {
            cout<<"Index out of bounds\n";
        }
        else
        {
            Node *nwnode=new Node(v);
            nwnode->next=tmp->next;
            tmp->next=nwnode;
            cout<<"Element inserted\n";
        }
    }
    void deleteatk()
    {
        int i;
        cout<<"Enter index which you want to delete: ";
        cin>>i;
        if(head==NULL)
        {
            cout<<"Node is null\n";
            return;
        }
        if(i<0)
        {
            cout<<"Invalid index\n";
            return;
        }
        if(i==0)
        {
            Node *mafat = head;
            head=head->next;
            delete mafat;
            cout<<"Node deleted successfully.\n";
            return;
        }
        Node *tmp=head;
        int c=0;
        while(tmp!=NULL && tmp->next!=NULL && c<i-1)
        {
            c++;
            tmp=tmp->next;
        }
        if(tmp==NULL || tmp->next==NULL)
        {
            cout<<"Index out of bounds.\n";
        }
        else
        {
            Node *mafat = tmp->next;
            tmp->next=tmp->next->next;
            delete mafat;
            cout<<"Node deleted successfully.\n";
        }
    }
    void jointwolist(Linkedlist &list1, Linkedlist &list2)
    {
        if(list1.head == NULL)
        {
            list1.head = list2.head;
        }
        else
        {
            Node *tmp1=list1.head;
            while(tmp1->next!=NULL)
                tmp1=tmp1->next;
            tmp1->next=list2.head;
        }
        list1.disp();  
    }
    void mergesorted(Linkedlist &list1, Linkedlist &list2, Linkedlist &flist)
    {
        Node* tmp1 = list1.head;
        Node* tmp2 = list2.head;
        while(tmp1 != NULL && tmp2 != NULL)
        {
            if(tmp1->data > tmp2->data)
            {
                flist.insertend(tmp2->data);
                tmp2 = tmp2->next;
            }
            else
            {
                flist.insertend(tmp1->data);
                tmp1 = tmp1->next;
            }
        }
        while(tmp1 != NULL)
        {
            flist.insertend(tmp1->data);
            tmp1 = tmp1->next;
        }
        while(tmp2 != NULL)
        {
            flist.insertend(tmp2->data);
            tmp2 = tmp2->next;
        }
        flist.disp();
    }
    void primenumlist(Linkedlist &list)
    {
        int n;
        cout<<"Enter number till which you want prime numbers: ";
        cin>>n;
        for(int i=2; i<=n; i++)
        {
            int k=1;
            for(int j=2; j<=i/2; j++)
            {
                if(i%j==0)
                {
                    k=0;
                    break;
                }
            }
            if(k==1)
                list.insertend(i);
        }
        list.disp();
    }
};
int main()
{
    Linkedlist list;
    int c;
    do{
        cout<<"\n1.Insert elements     2.Display list      3.Size of list          4.Count even elements"<<endl;
        cout<<"5.Count odd elements  6.Search element    7.Frequency of element  8.Sum of list"<<endl;
        cout<<"9.Update value at k   10.Insert at k      11.Delete at k          12.Join 2 list"<<endl;
        cout<<"13.Merged sorted list    14.Prime numbers list  15.Exit"<<endl;
        cout<<"\nEnter your choice: ";
        cin>>c;
        cout<<endl;
        switch(c)
        {
            case 1:
            {
                int n;
                cout<<"Enter number of elements you want to enter: ";
                cin>>n;
                cout<<"Enter values to insert: ";
                while(n!=0)
                {
                    int x;
                    cin>>x;
                    list.insertend(x);
                    n--;
                }
                break;
            }
            case 2:
            {
                list.disp();
                break;
            }
            case 3:
            {
                list.count();
                break;
            }
            case 4:
            {
                list.evencount();
                break;
            }
            case 5:
            {
                list.oddcount();
                break;
            }
            case 6:
            {
                list.search();
                break;
            }
            case 7:
            {
                list.frqofelemnt();
                break;
            }
            case 8:
            {
                list.add();
                break;
            }
            case 9:
            {
                list.updateval();
                break;
            }
            case 10:
            {
                list.insertatk();
                break;
            }
            case 11:
            {
                list.deleteatk();
                break;
            }
            case 12:
            {
                Linkedlist list1, list2;
                int s1,s2;
                cout<<"Enter size of list1: ";
                cin>>s1;
                cout<<"Enter elements in list1: ";
                while(s1!=0)
                {
                    int x;
                    cin>>x;
                    list1.insertend(x);
                    s1--;
                }
                cout<<"Enter size of list2: ";
                cin>>s2;
                cout<<"Enter elements in list2: ";
                while(s2!=0)
                {
                    int x;
                    cin>>x;
                    list2.insertend(x);
                    s2--;
                }
                list.jointwolist(list1,list2);
                break;
            }
            case 13:
            {
                Linkedlist list1, list2, flist;
                int s1,s2;
                cout<<"Enter size of sorted list1: ";
                cin>>s1;
                cout<<"Enter elements in sorted list1: ";
                while(s1!=0)
                {
                    int x;
                    cin>>x;
                    list1.insertend(x);
                    s1--;
                }
                cout<<"Enter size of sorted list2: ";
                cin>>s2;
                cout<<"Enter elements in sorted list2: ";
                while(s2!=0)
                {
                    int x;
                    cin>>x;
                    list2.insertend(x);
                    s2--;
                }
                list.mergesorted(list1,list2,flist);
                break;
            }
            case 14:
            {
                Linkedlist primeList;
                primeList.primenumlist(primeList);
                break;
            }
            case 15:
            cout<<"Bye Bye";
            break;
            default:
            cout<<"\nInvalid choice\n";
        }
    }while(c!=15);
    return 0;
}