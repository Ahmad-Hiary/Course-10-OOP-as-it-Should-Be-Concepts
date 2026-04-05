#include <iostream>
#include <iomanip>

using namespace std;

class clsCalculator
{
private:

    float _OperationNumber = 0;
    float _Result = 0;
    float _PreviosResult = 0;
    string _LastOperator = "";

public:

    void Add(int NumberToAdd)
    {
        _OperationNumber = NumberToAdd;
        _PreviosResult = _Result;
        _LastOperator = "Adding";
        _Result += NumberToAdd;
    }

    void Subtract(int NumberToSubtract)
    {
        _OperationNumber = NumberToSubtract;
        _PreviosResult = _Result;
        _LastOperator = "Subtracting";
        _Result -= NumberToSubtract;
    }

    void Multiplie(int NumberToMultipli)
    {
        _OperationNumber = NumberToMultipli;
        _PreviosResult = _Result;
        _LastOperator = "Multiplying";
        _Result *= NumberToMultipli;
    }
     
    void Divide(int NumberToDivision)
    {
        _OperationNumber = NumberToDivision;
        if (NumberToDivision == 0)
        {
            NumberToDivision = 1;
        }

        _PreviosResult = _Result;
        _LastOperator = "Dividing";
        _Result /= NumberToDivision;
    }

    float GetResult()
    {
        return _Result;
    }

    void PrintResult()
    {
        cout << "\nResult After " << _LastOperator << " " << _OperationNumber << " Is : " << _Result;
    }

};

int main()
{
    clsCalculator Calculator1;

    Calculator1.Add(19);
    Calculator1.PrintResult();
 

    Calculator1.Multiplie(6);
    Calculator1.PrintResult();
    

    Calculator1.Subtract(4);
    Calculator1.PrintResult();
   

    Calculator1.Divide(2);
    Calculator1.PrintResult();
    system("pause>0");
}