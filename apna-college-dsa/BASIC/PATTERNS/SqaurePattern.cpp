#include<iostream>
using namespace std;

int main()
{
   //Displaying a square pattern of numbers
 int n;
   cout<<"Enter the number of rows: ";
   cin>>n;

   for(int i=1;i<=n;i++)
   {
      for(int j=1;j<=n;j++)
      {
         cout<<j<<"\t";

      }
      cout<<endl;
   }
   return 0;

    
}
