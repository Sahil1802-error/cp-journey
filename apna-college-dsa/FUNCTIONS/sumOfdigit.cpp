#include<iostream>
using namespace std;

int sumOfdigit(int n)
{
    int digitSum =0;
    int lastDigit;
    while(n>0)
    {
        lastDigit=n%10;
        n=n/10;
        digitSum+=lastDigit;

    }
    return digitSum;
}

int main()
{
    cout<<sumOfdigit(6767)<<endl;
    return 0;
}

