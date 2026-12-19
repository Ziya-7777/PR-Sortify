// Remove Duplicate Element from Array

#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 7, 8, 9, 6, 7, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Array is: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    for (int i = 0; i < n; i++) // reads the array
    {
        for (int j = i + 1; j < n; j++) // checks the number
        {
            if (arr[i] == arr[j]) // if duplicate is found
            {
                arr[j] = arr[n-1];// replace duplicate with last number
            }
            n--;// decrease array size
            j--;// checks replace number
        }
    }

    cout<<endl;
    cout << "Array after removing duplicate: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}