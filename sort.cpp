// sort in ascending and descending order

#include <iostream>
using namespace std;

void ascenSort(int arr[],int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        bool swaped = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                swaped = true;
            }
        }
        if (!swaped)
        {
            break;
        }
    }
}

void descenSort(int arr[], int n)
{
    
    for (int i = 0; i < n - 1; i++)
    {
        bool swaped = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] < arr[j + 1])
            {
                swap(arr[j], arr[j+1]);
                swaped = true;
            }
        }
        if (!swaped)
        {
            break;
        }
    }
}

int main()
{
    int arr[] = {1, 8, 7, 4, 5, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Array is: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    ascenSort(arr,n);
    cout << endl;
    cout << "Ascending array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    
    descenSort(arr,n);
    cout << endl;
    cout << "Decending array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    
    return 0;
}