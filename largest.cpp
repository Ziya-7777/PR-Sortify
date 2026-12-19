// Find the Largest and Second Largest Element
#include <iostream>
using namespace std;

int main()
{
    int arr[10];
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Enter array elemnets: ";
    cin>>n;

    for (int i = 0; i < n; i++)
    {
        cout << "arr[" << i << "]: ";
        cin >> arr[i];
    }

    int max = arr[0];
    int second = -9999;

    for(int i=0; i<n; i++)
    {
        if(arr[i] > max)
        {
            second = max;
            max = arr[i];

        }
        else if(arr[i] > second && arr[i] != max)
        {
            second = arr[i];
        }
    }
    cout<<"Second Largest element is: "<<second<<endl; 

    for(int i = 0; i<n; i++)
    {
       if(arr[i] > max)
       {
        max = arr[i];
       }
    }

    cout<<"Largest element is: "<<max;

    return 0;
}