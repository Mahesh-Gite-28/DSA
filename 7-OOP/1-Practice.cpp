#include<iostream>
using namespace std;
class User
{
    private:
    int id;
    string pass;

    public:
    string username;

    public:
    User(string pass)
    {
        this->pass=pass;
    }
    void setpass(string pass)
    {
        this->pass=pass;
    }
    void getpass()
    {
        cout<<"password: "<<pass<<endl;
    }
};
int main()
{
    User u("");
    u.setpass("mahesh12");
    u.getpass();
    return 0;
}