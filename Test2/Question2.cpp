#include <iostream>
using namespace std;

int ways[46];

int bottomUp(int n)
{
    int  val[46];

    val[0] = 1;
    val [1] = 1;

    //num of ways calculae
    for(int i =2; i<=n; i++)
    {
        val[i] = val[i-1] + val[i-2];
    }
    
    return val[n];
}

int topDown(int n)
{
    if(n == 0)
    {
        return 1;
    }

    if(n<0)
    {
        return 0;
    }

    //check we already calculate?
    if(ways[n] != -1)
    {
        return ways[n];
    }

    //calc and save
    ways[n] = topDown(n-1) + topDown(n-2);
    return ways[n];
}

int main()
{
    cout << "Bottom Up: " << bottomUp(45) << endl;

    for(int i = 0; i<=45; i++)
    {
        ways[i] = -1;
    }

    cout << "Top down: " << topDown(45) << endl;
    return 0;
}