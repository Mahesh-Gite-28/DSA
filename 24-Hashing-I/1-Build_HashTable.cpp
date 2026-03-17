//Building Hash Table
#include<iostream>
using namespace std;

class Node
{
    public:

    string key;
    int val;
    Node *next;

    Node(string key,int val)
    {
        this->key=key;
        this->val=val;
        next=NULL;
    }

    ~Node()
    {
        if(next!=NULL)
        {
            delete next;
        }
    }
};

class Hashtable
{
    int totalsize;
    int currsize;//rehashing
    Node** table;//table pointer to the pointer node* ptr

    int hashfunction(string key)
    {
        int idx=0;

        for(int i=0;i<key.size();i++)
        {
            idx=idx+((key[i]*key[i])%totalsize);
        }

        return idx%totalsize;
    }

    void rehash()
    {
        Node**oldtable=table;
        int oldsize=totalsize;
        
        totalsize=2*totalsize;
        currsize=0;
        table=new Node*[totalsize];

        for(int i=0;i<totalsize;i++)
        {
            table[i]=NULL;
        }

        for(int i=0;i<oldsize;i++)
        {
            Node*temp=oldtable[i];
            while(temp!=NULL)
            {
                insert(temp->key,temp->val);
                temp=temp->next;
            }

            if(oldtable[i]!=NULL)
            {
                delete oldtable[i];//uses destructor
            }
        }
        delete[] oldtable;
    }

    public:

    Hashtable(int size)
    {
        totalsize=size;
        currsize=0;

        table=new Node *[totalsize];//array of pointers of size totalsize
        
        for(int i=0;i<totalsize;i++)
        {
            table[i]=NULL;
        }
    }

    void insert(string key,int val)//O(1) or O(n)
    {
        //getting the idx using key from hashfunction
        int idx=hashfunction(key);
        //creating node 
        Node*node=new Node(key,val);
        
        node->next=table[idx];
        table[idx]=node;

        currsize++;

        double lambda=currsize/(double)totalsize;//for double division

        //lambda is load factor-->prvides lesser time complexity for searching key
        if(lambda>1)
        {
            rehash();//--O(n)
        }
    }

    void remove(string key)
    {
        int idx=hashfunction(key);
        Node *temp=table[idx];
        Node *prev=temp;
        
        while(temp!=NULL)
        {
            if(temp->key==key)//2 conditions 
            {
                if(temp==prev)//head node at idx
                {
                    table[idx]=temp->next;
                }
                else//other node than headnode at idx
                {
                    prev->next=temp->next;
                }
                break;
            }
            prev=temp;
            temp=temp->next;
        }
    }
    bool isexist(string key)
    {
        int idx=hashfunction(key);

        Node*temp=table[idx];
        while(temp!=NULL)
        {
            if(temp->key==key)
            {
                return true;
            }
            temp=temp->next;
        }
        return false;
    }

    int search(string key)
    {
        int idx=hashfunction(key);
        Node*temp=table[idx];

        while(temp!=NULL)
        {
            if(temp->key==key)
            {
                return temp->val;
            }
            temp=temp->next;
        }
        return -1;
    }

     void print()
     {
        for(int i=0;i<totalsize;i++)
        {
            Node *temp=table[i];
            cout<<"|"<<i<<"|->";
            while(temp!=NULL)
            {
                cout<<"("<<temp->key<<","<<temp->val<<")->";
                temp=temp->next;
            } 
            cout<<"Null"<<endl;      
        }
     }
};

int main()
{
    Hashtable ht(10);
    ht.insert("India",150);
    ht.insert("china",150);
    ht.insert("japan",50);
    ht.insert("africa",120);
    ht.insert("US",70);

    if(ht.isexist("India"))
    {
        cout<<"India Population: "<<ht.search("India")<<endl;
    }
    else
    {
        cout<<"India is not exist in hashtable"<<endl;
    }

    if(ht.isexist("Canada"))
    {
        cout<<"Canada Population: "<<ht.search("India");
    }
    else
    {
        cout<<"Canada is not exist in hash table"<<endl;
    }
    
    ht.remove("US");//removing US from hashtable
    cout<<"----printing the hastable----"<<endl;
    ht.print();
    return 0;
}


