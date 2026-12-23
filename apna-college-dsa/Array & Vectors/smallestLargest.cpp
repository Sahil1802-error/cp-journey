#include<iostream>
using namespace std;

int smallest(int arr[], int size)
{
    int smallest=INT_MAX;
    for(int i=0;i<size;i++)
    {
        if(arr[i]<smallest)
        {
            smallest=arr[i];
        }
    }
    return smallest;
}

int largest(int arr[], int size)
{
    int largest =INT_MIN;
    for(int i=0; i<size;i++)
    {
        if(arr[i]>largest)
        {
            largest=arr[i];
        }
    }
    return largest;
}
int main()
{
    int size;
    cout<<"enter the size of array: ";
    cin>>size;

    int arr[size];
    cout<<"Enter the Elements of array: \n";
    for(int i=0;i<size;i++)
    {
        cin>>arr[i];
    }

    cout<<"Smallest element is: "<<smallest(arr,size)<<endl;
    cout<<"Largest element is: "<<largest(arr,size)<<endl;
    return 0;

}
