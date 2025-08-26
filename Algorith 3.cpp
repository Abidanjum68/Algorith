//DELETION
#include<iostream>
using namespace std;
int main()
{
    int arr[100]={10,20,30,40,50};
    int n=5;
    int k=3;
    int item;

    item=arr[k-1];

    for(int j=k-1;j<n-1;j++){
        arr[j]=arr[j+1];
    }

    n=n-1;

    cout<<"Deleted item:"<<item<<endl;
    cout<<"Updated array:";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
return 0;
}
