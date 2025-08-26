//INSERTION
#include<iostream>
using namespace std;
void insert(int arr[],int n,int k,int item){
for(int j=n;j>=k;j--){
    arr[j]=arr[j-1];
}
arr[k-1]=item;
n++;
}
int main(){
int arr[100]={10,20,30,40,50};
int n=6;
int k=3;
int item=99;

insert(arr,n,k,item);
cout<<"Array after insertion:";
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}

return 0;
}
