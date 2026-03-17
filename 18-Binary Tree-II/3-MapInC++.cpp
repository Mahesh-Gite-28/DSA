//Map in C++
#include<iostream>
#include<map>
using namespace std;
int main()
{
    map<int,string>my_map;

    //adding the key-value pairs in map

    my_map[101]="mahesh";
    my_map[120]="ritesh";
    my_map[140]="siddhesh";

    //keys are unique but values may be duplicates

    cout<<my_map[101]<<endl;//keys are used as idx to access its value

    //we can overwrite the value of the keys
    my_map[101]="avinash";//101-->avinash

    
    //does the provided key is present in map
    cout<<my_map.count(101)<<endl;//1 (key 101 present in map)
    cout<<my_map.count(787)<<endl;//0 (key 787 not present in map)

    //loop in maps

    for(auto var:my_map)
    {
        cout<<"value: "<<var.first<<","<<"key: "<<var.second<<endl;
    }

    //we can also manipulate the keys like
    cout<<"double of keys are: "<<endl;
    for(auto var:my_map)
    {
        cout<<"double: "<<var.first*2<<endl;
    }


    return 0;
}