#include <iostream>

using namespace std;

long long array[79];

long long fibonacci(int n)
{
    array[0] = 0;
    array[1] = 1;
    array[2] = 2;

    for(int i = 3; i <=n; i++)
    {
        array[i] = array[i-1] + array[i-2] + array[i-3];
    }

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
    /*for(int i = 0; i<74; i++)
    {
        array[i] = -1;
    }
        */

    cout << "Result: " << fibonacci(n) << endl;
    return 0;
}
