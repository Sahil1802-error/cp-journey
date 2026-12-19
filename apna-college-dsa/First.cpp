#include<iostream>
using namespace std;

int main(){
int n , sum =0;
cout<<"enter the no. of terms : \n";
cin>>n;

for(int i=1;i<=n;i++)
{
    if(i%2!=0)
    {
    sum=sum+i;
    }
}
cout<<"Sum of odd numbers up to "<<n<<" Terms is: "<<sum<<endl;
 return 0; 
} 