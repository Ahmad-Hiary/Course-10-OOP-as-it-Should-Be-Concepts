#include <iostream>

using namespace std;

class cls
{
public:

    static int Function1()
    {
        return 10;
    }

    int Function2()
    {
        return 20;
    }
};

int main()
{

    cls cls1;

    cout << cls::Function1() << endl;
    cout << cls1.Function1() << endl;
    cout << cls1.Function2() << endl;

    system("pause>0");

    return 0;
}
