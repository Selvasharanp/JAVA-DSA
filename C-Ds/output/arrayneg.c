#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",arr[i]);
    }
    int k;
    scanf("%d",&k);
    int temp[n];
    int ind=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]<0)
        {
            temp[ind++]=arr[i]*-1;
        }
        else
        {
            temp[ind++]=arr[i];
        }
    }
    int min=temp[0];
    for(int i=0;i<n;i++)
    {
        if(arr[i]<min)
        {
            min=arr[i];
        }
    }
    int sum=0;
    for(int i=0;i<n;i++)
    {
        if(temp[i]!=min)
        {
            sum+=temp[i];
        }
    }
    int j=0;
    while(j<k)
    {
        if(j%2==0)
        {
            sum-=temp[j];
        }
        else
        {
            sum+=temp[j];
        }
    }
    printf("%d",sum);
}