//RUNINGSUM
#include<stdio.h>
int main()
{
    int arr[100],n,sum=0;

    printf("Enter element:");
    scanf("%d",&n);

    printf("enter n element:\n");
    for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    printf("sun:%d\n",sum);
    return 0;

}
