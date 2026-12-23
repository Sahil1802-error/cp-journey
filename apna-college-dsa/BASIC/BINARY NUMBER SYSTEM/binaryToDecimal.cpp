#include<iostream>
using namespace std;

int binTodec(int binNum)
{
    int decNum =0;
    int pow=1;

    while(binNum>0)
    {
        int rem = binNum%10;
        decNum += rem*pow;

        binNum/=10;
        pow*=2;
    }
    return decNum;
}

int main()
{
    int binNum;
    cout<<"Enter a binary number: ";
    cin>>binNum;

    int decNum = binTodec(binNum);
    cout<<"Decimal equivalent: "<<decNum<<endl;

    return 0;
}