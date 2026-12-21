#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v = {50, 20, 40, 10, 30};

    cout << "Original elements: ";
    for(int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    sort(v.begin(), v.end());

    cout << "\nSorted elements: ";
    for(int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    int key = 30;

    vector<int>::iterator it = find(v.begin(), v.end(), key);

    if(it != v.end())
    {
        cout << "\nElement " << key << " found";
    }
    else
    {
        cout << "\nElement not found";
    }

    return 0;
}
