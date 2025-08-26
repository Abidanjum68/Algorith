//LINER SEARCH
#include<iostream>
using namespace std;
int main()
{
   int n=5;
   int data[n+1]={10,45,66,75,0};
   int item,loc;

   cout<<"Enter the item to search:";
   cin>>item;

   data[n]=item;

   loc=0;

   while(data[loc]!=item){
    loc++;
   }
   if(loc==n){
    loc=0;
    cout<<"item not found in array:"<<endl;
   }else{
   cout<<"item found at position:"<<loc+1<<endl;
   }
   return 0;
}
