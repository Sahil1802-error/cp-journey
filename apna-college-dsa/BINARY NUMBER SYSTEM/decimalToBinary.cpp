#include<iostream>
using namespace std;

int decToBin(int n)
{
    int ans = 0;
    int pow =1;

    while(n>0)
    { 
        int rem = n%2;
        n=n/2;

        ans += ( rem * pow ) ;
        pow = pow*10;

    }
    return ans;
}

int main()
{
    int number;
    cout<<"Enter a decimal number: ";
    cin>>number;

    cout<<" Binary form of "<<number<<" is: "<<decToBin(number)<<endl;

    return 0;
}

// unable to convert long numbers to Binary form because the function returns an int, which has a limited range. For larger numbers, consider using a string or a vector to store the binary representation.