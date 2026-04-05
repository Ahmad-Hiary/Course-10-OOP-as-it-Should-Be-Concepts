#include <iostream>
#include "clsString.h"

using namespace std;


int main()
{
    clsString Name("Ahmad Hiary");

    cout << Name.CountVowels() << endl;

    cout << clsString::CountVowels("Welcome To Jordan");
    
    system("pause>0");

    return 0;
}
