#include <iostream>

using namespace std;

class clsEmployee
{
    string _FirstName, _LastName, _FullName, _Title, _Email, _Phone, _Department,_Id;
    long int _Salary = 0;

public:

    clsEmployee(string FirstName, string LastName, string FullName, string Title, string Email, string Phone, string Department, string Id, long int Salary)
    {
        _FirstName = FirstName;
        _LastName = LastName;
        _FullName = FirstName + " " + LastName;
        _Title = Title;
        _Email = Email;
        _Phone = Phone;
        _Id = Id;
        _Department = Department;
        _Salary = Salary;
    }


    string Id()
    {
        return _Id;
    }

    string FullName()
    {
        return _FirstName + " " + _LastName;
    }




    void SetFirstName(string FirstName)
    {
        _FirstName = FirstName;
    }

    string FirstName()
    {
        return _FirstName;
    }

    void SetLastName(string LastName)
    {
        _LastName = LastName;
    }

    string LastName()
    {
        return _LastName;
    }

    void SetTitle(string Title)
    {
        _Title = Title;
    }

    string Title()
    {
        return _Title;
    }

    void SetEmail(string Email)
    {
        _Email = Email;
    }

    string Email()
    {
        return _Email;
    }

    void SetPhone(string Phone)
    {
        _Phone = Phone;
    }

    string Phone()
    {
        return _Phone;
    }

    void SetDepartment(string Department)
    {
        _Department = Department;
    }

    string Department()
    {
        return _Department;
    }


    void SetSalary(long int Salary)
    {
        _Salary = Salary;
    }

    long int Salary()
    {
        return _Salary;
    }

    void SendEmail(string Subject, string Body)
    {
        cout << "Email sent succesfully to " << _Email << " ,The Email : \n";
        cout << "Subject : " << Subject;
        cout << "\nBody : " << Body << endl;
    }

    void SendSms(string Message)
    {
        cout << "Sms sent succesfully to " << _Phone << " ,The Message : \n";
        cout << Message << endl;
    }

};

int main()
{
    std::cout << "Hello World!\n";
}

