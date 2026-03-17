//Unordered Maps in cpp==Hash maps in java
//Unorderd maps are the implementation of hashing
//unordered maps
//avg->O(1) worst->O(n)
#include<iostream>
#include<unordered_map>
using namespace std;
int main()
{
    unordered_map<string,int>ht;

    //inserting the values in hash table
    ht["India"]=150;
    ht["korea"]=40;//internally uses hashfunction to convert key to hash idx
    ht["china"]=80;
    ht["USA"]=70;

    //update or overwrite the value of key
    ht["USA"]=200;

    //accessing the value of a key
    cout<<ht["USA"]<<endl;//internally uses hashfunction

    //checking the key is present in hashtable or not
    if(ht.count("India"))//returns 1 if key present otherwise 0
    {
        cout<<"India is exist in hashtable"<<endl;
    }
    else
    {
        cout<<"India is not exist in hashtable"<<endl;
    }

    //removing the key in the hashtable
    ht.erase("India");

    //checking the key is present in hashtable or not
    if(ht.count("India"))
    {
        cout<<"India is exist in hashtable"<<endl;
    }
    else
    {
        cout<<"India is not exist in hashtable"<<endl;
    }

    //print hash table
    for(pair<string,int>m:ht)
    {
        cout<<m.first<<","<<m.second<<"|";
    }
    return 0;
}