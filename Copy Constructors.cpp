#include <iostream>

using namespace std;

class clsAddress
{
private:

    string _AddressLine1;
    string _AddressLine2;
    string _ZipCode;
    string _PoBox;

public:

    clsAddress(string Address1, string Address2, string ZipCod, string PoBox)
    {
        _AddressLine1 = Address1;
        _AddressLine2 = Address2;
        _ZipCode = ZipCod;
        _PoBox = PoBox;
    }

    void SetAddress1(string Address1)
    {
        _AddressLine1 = Address1;
    }

    void SetAddress2(string Address2)
    {
        _AddressLine2 = Address2;
    }

    void SetZipCod(string ZipCode)
    {
        _ZipCode = ZipCode;
    }

    void SetPoBox(string PoBox)
    {
        _PoBox = PoBox;
    }

    string Address1()
    {
        return _AddressLine1;
    }

    string Address2()
    {
        return _AddressLine2;
    }

    string ZipCod()
    {
        return _ZipCode;
    }

    string PoBox()
    {
        return _PoBox;
    }

    void Print()
    {
        cout << "\nAddress Details:\n";
        cout << "------------------------";
        cout << "\nAddressLine1: " << _AddressLine1 << endl;
        cout << "AddressLine2: " << _AddressLine2 << endl;
        cout << "POBox : " << _PoBox << endl;
        cout << "ZipCode : " << _ZipCode << endl;
    }

};

int main()
{
    clsAddress Address1("Zarrqa", "Qortoba", "5488", "114775");

    Address1.Print();

    clsAddress Address2=Address1;

    Address2.Print();

    system("pause>0");

}
