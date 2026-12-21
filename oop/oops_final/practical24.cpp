#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v = {50, 20, 40, 10, 30};

    cout << "Original elements: ";
    for(int x : v)
    {
        cout << x << " ";
    }

    sort(v.begin(), v.end(), [](int a, int b)
    {
        return a > b;
    });

    cout << "\nSorted in descending order: ";

    for(int x : v)
    {
        cout << x << " ";
    }

    return 0;
}
