#include <iostream>

using namespace std;

class clsPerson
{
private:

    string _FirstName, _LastName;
    string _ID = "65416656517";

public:

    //Sets Functions .

    void SetFirstName(string FirstName)
    {
        _FirstName = FirstName;
    }

    void SetLastName(string LastName)
    {
        _LastName = LastName;
    }

    //Gets Functions .

    string FirstName()
    {
        return _FirstName;
    }

    string LastName()
    {
        return _LastName;
    }

    string FullName()
    {
        return _FirstName + " " + _LastName;
    }

    string ID()
    {
        return _ID;
    }
};

int main()
{
    clsPerson Person;

    Person.SetFirstName("Ahmad");
    Person.SetLastName("Al-Hiary");

    cout << "First Name  : " << Person.FirstName();
    cout << "\nLast Name : " << Person.LastName();
    cout << "\nFull Name : " << Person.FullName();
    cout << "\nID        : " << Person.ID();

    

    cout << "\n\n" << endl;
}
