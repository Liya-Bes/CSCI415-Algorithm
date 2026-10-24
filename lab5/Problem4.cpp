#include <iostream>
#include <algorithm>

using namespace std;

int maxValue(int nums[], int size)
{
    sort(nums, nums + size);

    int sum = 0;

    for(int i = 0; i < size; i += 2)
    {
        sum = sum +nums[i];
    }
    return sum;
}

int main()
{
    int n;
    int nums[200];
    cout << "Enter number: ";
    cin >> n;

    if(n<1 || n>100)
    {
        cout << "Invalid Value" << endl;
        return 0;
    }
    for(int i=0; i< 2*n; i++)
    {
        cout << "Enter value: ";
        cin >> nums[i];
    }
    cout << "Result: " << maxValue(nums, 2*n) << endl;
    return 0;
}