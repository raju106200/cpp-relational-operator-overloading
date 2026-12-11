#include <iostream>
using namespace std;

class Number
{
public:
    int a;

    bool operator>(Number obj)
    {
        return a > obj.a;
    }
};

int main()
{
    Number n1, n2;

    n1.a = 20;
    n2.a = 10;

    if (n1 > n2)
    {
        cout << "First number is greater";
    }
    else
    {
        cout << "Second number is greater";
    }

    return 0;
}
