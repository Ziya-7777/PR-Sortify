// sort even in ascending and odd in descending order
#include <iostream>
using namespace std;

void evenSort(int arr[], int n, int even[], int &nEven)
{

    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even[nEven] = arr[i];
            nEven++;
        }
    }

    cout << endl;
    cout << "Even array is: ";
    for (int i = 0; i < nEven; i++)
    {
        cout << even[i] << " ";
    }

    for (int i = 0; i < nEven - 1; i++)
    {
        bool swaped = false;
        for (int j = 0; j < nEven - i - 1; j++)
        {
            if (even[j] > even[j + 1])
            {
                swap(even[j], even[j + 1]);
                swaped = true;
            }
        }
        if (!swaped)
        {
            break;
        }
    }

    cout << endl;
    cout << "Sorted even array is: ";
    for (int i = 0; i < nEven; i++)
    {
        cout << even[i] << " ";
    }
    cout<<endl;
}

void oddSort(int arr[], int n, int odd[], int &nOdd)
{

    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 1)
        {
            odd[nOdd] = arr[i];
            nOdd++;
        }
    }

    cout << endl;
    cout << "Odd array is: ";
    for (int i = 0; i < nOdd; i++)
    {
        cout << odd[i] << " ";
    }

    for (int i = 0; i < nOdd - 1; i++)
    {
        bool swaped = false;
        for (int j = 0; j < nOdd - i - 1; j++)
        {
            if (odd[j] < odd[j + 1])
            {
                swap(odd[j], odd[j + 1]);
                swaped = true;
            }
        }
        if (!swaped)
        {
            break;
        }
    }

    cout << endl;
    cout << "Sorted odd array is: ";
    for (int i = 0; i < nOdd; i++)
    {
        cout << odd[i] << " ";
    }
    cout<<endl;
}

void merge(int even[], int nEven, int odd[], int nOdd)
{
    int merge[40];
    int j = 0;

    for (int i = 0; i < nEven; i++)
    {
        merge[j] = even[i];
        j++;
    }

    for (int i = 0; i < nOdd; i++)
    {
        merge[j] = odd[i];
        j++;
    }

    cout << endl;
    cout << "Merged array is: ";
    for (int i = 0; i < j; i++)
    {
        cout << merge[i] << " ";
    }
}

int main()
{
    int arr[20];
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Enter array elemnets: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "arr[" << i << "]: ";
        cin >> arr[i];
    }

    int even[20], odd[20];
    int nEven = 0, nOdd = 0;

    evenSort(arr, n, even, nEven);
    oddSort(arr, n, odd, nOdd);

    merge(even, nEven, odd, nOdd);

    return 0;
}