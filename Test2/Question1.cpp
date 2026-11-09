#include <iostream>
using namespace std;

double fibonacci(double a, double b, int count)
{
    if(count == 20)
    {
        return 0;
    }

    return a +fibonacci(b, 4 * b+a, count +1);
}

int main()
{
    cout << fibonacci(2, 8,0) << endl;
    return 0;
}