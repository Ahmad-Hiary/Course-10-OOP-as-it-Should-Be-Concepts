#include <iostream>
#include <string>

using namespace std;


class clsPerson
{
private:

    int x;


public:

    string FirstName, LastName;

    string PrintFullName()
    {
        return FirstName + " " + LastName;
    }

};

int main()
{

    clsPerson Person1;

    cout << "Please enter your first name : ";
    cin >> Person1.FirstName;

    cout << "Please enter your Last name : ";
    cin >> Person1.LastName;

    cout << "Your Full name is : " << Person1.PrintFullName();


    return 0;
}
