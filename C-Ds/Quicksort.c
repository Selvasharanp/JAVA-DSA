#include<stdio.h>
void quicksort(int arr[],int low,int high,int n)
{
    if(low<high)
    {
        int partitionindex=partitioning(arr,low,high,n);
        quicksort(arr,low,partitionindex-1,n);
        quicksort(arr,partitionindex+1,high,n);
    }
}
int partitioning(int arr[],int low,int high,int n)
{
    int pivotindex=low;
    int i=low;
    int j=high;
    while(i<j)
    {
        while(arr[i]<=arr[pivotindex] && i<=high-1)
        {
            i++;
        }
        while(arr[j]>arr[pivotindex] && j>=low+1)
        {
            j--;
        }
        if(i<j)
        {
            swap(arr,i,j);
        }
    }
    swap(arr,pivotindex,j);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    return j;
}
void swap(int arr[],int x,int y)
{
    int temp=arr[x];
    arr[x]=arr[y];
    arr[y]=temp;
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    quicksort(arr,0,n-1,n);
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}