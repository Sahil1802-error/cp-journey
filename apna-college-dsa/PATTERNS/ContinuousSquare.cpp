#include<iostream>
using namespace std;

int main()
{
    int n;
    int num = 1;

    cout<<"Enter number of rows: ";
    cin>>n;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<num<<"\t";
            num++;

        }
        cout<<endl;
    }
    return 0;
}