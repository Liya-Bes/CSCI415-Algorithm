#include <iostream>

using namespace std;

long long array[79];

long long fibonacci(int n)
{
    if(n ==0)
    {
        return 0;
    }
    if(n == 1)
    {
        return 1;
    }
    if(n == 2)
    {
        return 2;
    }

    if(array[n] != -1)
    {
        return array[n];//if already done calculation
    }

    array[n] = fibonacci(n-1) + fibonacci(n-2) + fibonacci(n-3);

    return array[n];
}

int main()
{
    int n;

    cout << "Enter Number: ";
    cin >> n;

    if(n<0 || n > 73)
    {
        cout << "Enter Number between 0 and 73" << endl;
        return 0;
    }
    for(int i = 0; i<74; i++)
    {
        array[i] = -1;
    }

    cout << "Result: " << fibonacci(n) << endl;
    return 0;
}
