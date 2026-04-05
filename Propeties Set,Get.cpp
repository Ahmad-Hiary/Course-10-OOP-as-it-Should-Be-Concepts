#include <iostream>

using namespace std;

class clsPerson
{
private:

    string _FirstName, _LastName;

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

    string GetFirstName()
    {
        return _FirstName;
    }

    string GetLastName()
    {
        return _LastName;
    }

    string GetFullName()
    {
        return _FirstName + " " + _LastName;
    }
};

int main()
{
    clsPerson Person;

    Person.SetFirstName("Ahmad");
    Person.SetLastName("Al-Hiary");

    cout << "First Name : " << Person.GetFirstName();
    cout << "\nLast Name : " << Person.GetLastName();
    cout << "\nFull Name : " << Person.GetFullName();

    cout << "\n\n" << endl;
}
