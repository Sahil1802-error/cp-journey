#include<iostream>
using namespace std;

int linearSearch(int arr[], int size, int target)
{
    for(int i=0;i<size;i++)
    {
        if(arr[i]==target)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;

    int arr[size];
    cout<<"Enter the elements of the array: ";
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }
     int target;
    cout<<"Enter the target element to search: ";
    cin>>target;

    if(linearSearch(arr,size,target)==-1)
    {
        cout<<"Element not found in the array"<<endl;
    }
    else
    {
        cout<<"Element found at index: "<<linearSearch(arr,size,target)<<endl;
    }

    return 0;
}