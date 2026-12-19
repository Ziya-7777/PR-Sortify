// Count Positive & Negative

#include<iostream>
using namespace std;

int main(){

    int arr[] = {1,2,3,4,5,-6,-8,-7};
    int n = sizeof(arr)/sizeof(arr[0]);
    int positive=0, negative=0;

    for(int i=0; i<n; i++)
    {
        if(arr[i]>0)
        {
            positive++;
        }
        else if(arr[i]<0)
        {
            negative++;
        }
        else
        {
            cout<<"Number is neutral";
        }
    }

    cout<<"Array is: "<<endl;
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }

    cout<<endl;
    cout<<"Positive values are:"<<positive<<endl;
    cout<<"Negative values are:"<<negative<<endl;

    return 0 ;
}