//Itinerary from Tickets
#include<iostream>
#include<unordered_map>
#include<unordered_set>
using namespace std;
void printItinerary(unordered_map<string,string>tickets)
{
    //find the starting point
    unordered_set<string>to;
    for(pair<string,string>ticket:tickets)
    {
        to.insert(ticket.second);
    }

    string start="";
    for(pair<string,string>ticket:tickets)
    {
        if(to.find(ticket.first)==to.end())
        {
            start=ticket.first;
        }
    }

    cout<<start<<"->";
    while(tickets.count(start))
    {
        cout<<tickets[start]<<"->";
        start=tickets[start];
    }
    cout<<"Destination"<<endl;
}
int main()
{
    unordered_map<string,string>tickets;
    tickets["chennai"]="Bengalauru";
    tickets["Mumbai"]="Delhi";
    tickets["Goa"]="chennai";
    tickets["Delhi"]="Goa";
    printItinerary(tickets);
    return 0;
}