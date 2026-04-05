#include <iostream>

using namespace std;

class clsPerson
{
    class clsAddress
    {
    private:

        string _AddressLine1;
        string _AddressLine2;
        string _Country;
        string _City;

    public:

        clsAddress(string addressline1, string addressline2, string country, string city)
        {
            _AddressLine1 = addressline1;
            _AddressLine2 = addressline2;
            _Country = country;
            _City = city;
        }

        void SetAddressLine1(string addressline1)
        {
            _AddressLine1 = addressline1;
        }
        string AddressLine1()
        {
            return _AddressLine1;
        }

        void SetAddressLine2(string addressline2)
        {
            _AddressLine2 = addressline2;
        }
        string AddressLine2()
        {
            return _AddressLine2;
        }

        void SetCountry(string Country)
        {
            _Country = Country;
        }
        string Country()
        {
            return _Country;
        }

        void SetCity(string City)
        {
            _City = City;
        }
        string City()
        {
            return _City;
        }

        void Print()
        {
            cout << "\nAddress :\n";
            cout << _AddressLine1 << endl;
            cout << _AddressLine2 << endl;
            cout << _Country << endl;
            cout << _City << endl;
        }

    };
    string _FullName;

public:

    clsAddress Address= clsAddress(" ", " ", " ", " ");

    clsPerson(string fullname,string AddressLine1, string AddressLine2,string Country, string City)
    {
        _FullName = fullname;
        Address = clsAddress(AddressLine1, AddressLine2, Country, City);
    }

    void SetFullName(string fullname)
    {
        _FullName = fullname;
    }

    string FullName()
    {
        return _FullName;
    }


};

int main()
{

    clsPerson Person("Ahmad Faris Al-Hiary","Hay Al-Zwahereh","Hay Al-Qamar","Jordan","Zarqqa");

    Person.Address.Print();
    
    system("pause>0");
    return 0;
}
