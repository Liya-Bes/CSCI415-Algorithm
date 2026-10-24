#include <iostream>

using namespace std;

int main()
{
    int weight[5] = {1,3,4,6,9};
    int val[5] = {1, 7,23,16,32};

    int array[13] = {0};
    for(int i =0; i<5; i++)
    {
        for(int j = 12; j>= weight[i]; j--)
        {
            int can = val[i] + array[j-weight[i]];
            if(can > array[j])
            {
                array[j] = can;
            }
        }
    }
    cout << "Optimal Val: " << array[12] << endl;
    return 0;
}