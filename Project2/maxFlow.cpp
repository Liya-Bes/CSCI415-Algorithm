#include <iostream>
#include <climits>
using namespace std;

const int MAX = 1005;
int residual[MAX][MAX] ={0};

bool depthfs(int currCity, int destinationCity, int NumOfCities,
     int nextCityVisited[], int parent[])
{
    nextCityVisited[currCity] = 1;//strats with curr city

    for(int nextCity=1; nextCity <= NumOfCities; nextCity++)
    {
        if(!nextCityVisited[nextCity] && residual[currCity][nextCity]> 0)
        {
            parent[nextCity] = currCity;

            if(nextCity == destinationCity)
            {
                return true;
            }

            if(depthfs(nextCity, destinationCity, NumOfCities, nextCityVisited, parent))
            {
                return true;
            }
        }
    }

    return false;

}

int findMaxFlow(int N, int S, int T)
{
    int maxFlow = 0;

    while(true)
    {
        int nextCityVisited[MAX] = {0};
        int parent[MAX];

        if(!depthfs(S, T, N, nextCityVisited, parent))
        {
            break;
        }

        int capacityLeft = INT_MAX;

        //find smallect capacity
        for(int nextCity = T; nextCity !=S; nextCity = parent[nextCity])
        {
            int currCity = parent[nextCity];

            if(residual[currCity][nextCity] < capacityLeft)
            {
                capacityLeft = residual[currCity][nextCity];
            }
        }

        for (int nextCity = T; nextCity != S; nextCity = parent[nextCity]) {

            int currCity = parent[nextCity];  
            residual[currCity][nextCity] =  residual[currCity][nextCity] - capacityLeft;
            residual[nextCity][currCity] = residual[nextCity][currCity] + capacityLeft;
        }

        maxFlow = maxFlow + capacityLeft;
    }
    return maxFlow;

}

int main()
{
    int city, highway, source, destination;
    cin >> city >> highway >> source >> destination;

    for(int i=0; i<highway; i++)
    {
        int currCity, nextCity, capacity;
        cin >> currCity >> nextCity >> capacity;
        residual[currCity][nextCity] = residual[currCity][nextCity] + capacity;
    }
    cout << findMaxFlow(city, source, destination) << endl;
    return 0;
}