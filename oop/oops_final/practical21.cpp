#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);

    cout << "Vector elements: ";

    for(vector<int>::iterator it = v.begin(); it != v.end(); it++)
    {
        cout << *it << " ";
    }

    cout << endl;

    cout << "Total elements: " << v.size() << endl;

    cout << "First element: " << v.front() << endl;

    cout << "Last element: " << v.back() << endl;

    v.pop_back();

    cout << "After removing last element: ";

    for(vector<int>::iterator it = v.begin(); it != v.end(); it++)
    {
        cout << *it << " ";
    }

    return 0;
}
