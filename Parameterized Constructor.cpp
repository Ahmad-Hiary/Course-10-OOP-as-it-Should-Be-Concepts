#include <iostream>
#include <string>

using namespace std;

class clsPerson
{
private:

    string _FirstName, _LastName, _FullName, _Id, _Phone, _Email;

public:

    clsPerson()
    {

    }

    clsPerson(string FirstName, string LastName, string Id, string Phone, string Email)
    {
        _FirstName = FirstName;
        _LastName = LastName;
        _FullName = FirstName + " " + LastName;
        _Id = Id;
        _Phone = Phone;
        _Email = Email;
    }

    string GetFullName()
    {
        return _FirstName + " " + _LastName;
    }
    __declspec(property(get = GetFullName))string FullName;

    void SetFirstName(string FirstName)
    {
        _FirstName = FirstName;
    }

    string FirstName()
    {
        return _FirstName;
    }
    __declspec(property(get = GetFirstName, put = SetFirstName))string FirstName;


    void SetLastName(string LastName)
    {
        _LastName = LastName;
    }

    string LastName()
    {
        return _LastName;
    }
    __declspec(property(get = GetLastName, put = SetLastName))string LastName;


    void SetEmail(string Email)
    {
        _Email = Email;
    }

    string Email()
    {
        return _Email;
    }
    __declspec(property(get = GetEmail, put = SetEmail))string Email;


    void SetPhone(string Phone)
    {
        _Phone = Phone;
    }

    string Phone()
    {
        return _Phone;
    }
    __declspec(property(get = GetPhone, put = SetPhone))string Phone;


    string Id()
    {
        return _Id;
    }

    void PrintPersonCard()
    {
        cout << "=============================\n";
        cout << "        PERSON CARD          \n";
        cout << "=============================\n";
        cout << "Full Name : " << FullName << endl;
        cout << "First Name: " << _FirstName << endl;
        cout << "Last Name : " << _LastName << endl;
        cout << "ID        : " << _Id << endl;
        cout << "Phone     : " << _Phone << endl;
        cout << "Email     : " << _Email << endl;
        cout << "=============================\n";
    }

    void SendEmail(string Subject, string Body)
    {
        cout << "\nThe email sended succfully to " << _Email << " \n";
        cout << "Title : " << Subject;
        cout << "\nBody : " << Body << endl;
    }

    void SendSms(string Message)
    {
        cout << "\nThe Message sended succfully to " << _Phone << " \n";
        cout << "Message : " << Message << endl;

    }

};

class clsEmployee : public clsPerson
{
    string _Title, _Department;
    long int _Salary;

public:

    clsEmployee(string FirstName, string LastName, string Id, string Phone, string Email, string Title, long int Salary, string Department)
        :clsPerson(FirstName, LastName, Id, Phone, Email)
    {
        _Title = Title;
        _Salary = Salary;
        _Department = Department;
    }

    void SetTitle(string Title)
    {
        _Title = Title;
    }

    string Title()
    {
        return _Title;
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
};

int main()
{
    clsPerson Person1("Ahmad", "Hiary", "2001207845", "0780930833", "dev.ahmadhiary@gmail.com");
    clsEmployee Employee("Ahmad", "Hiary", "2001207845", "0780930833", "dev.ahmadhiary@gmail.com", "CEO", 5000, "IT");


    
    Person1.PrintPersonCard();
    system("pause>0");

    Person1.SendEmail("Say Hello", "Hello Ahmad ,You have to resign into your programming advices account .");
    system("pause>0");

    Person1.SendSms("Please resign into your programming advices account .");

    system("pause>0");

    return 0;
}
