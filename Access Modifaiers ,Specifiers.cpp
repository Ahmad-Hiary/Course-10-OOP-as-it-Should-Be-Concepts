#include <iostream>

using namespace std;

class clsNone
{

private:

    int Variable1 = 10;
    int Function1()
    {
        return 1000;
    }

protected:

    int Variable2 = 20;

    int Function2()
    {
        return Variable1;
    }

public:

    int Variable3 = Variable1 + Variable2;

    int Function3()
    {
        return Variable3 + Variable1;
    }
};

int main()
{
    clsNone None;

    cout << None.Function3() + None.Variable3;
}
