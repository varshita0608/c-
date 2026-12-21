#include <iostream>
using namespace std;

template <class T>
void swapElements(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

template <class T>
void sortArray(T arr[], int n)
{
    for(int i = 0; i < n-1; i++)
    {
        for(int j = 0; j < n-i-1; j++)
        {
            if(arr[j] > arr[j+1])
            {
                swapElements(arr[j], arr[j+1]);
            }
        }
    }
}

int main()
{
    int a = 10, b = 20;

    cout << "Before swapping: " << a << " " << b << endl;

    swapElements(a, b);

    cout << "After swapping: " << a << " " << b << endl;

    int arr[] = {5, 2, 8, 1, 3};
    int n = 5;

    sortArray(arr, n);

    cout << "Sorted array: ";

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
