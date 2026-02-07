import java.util.*;
public class Quicksort {
    public static void main(String[] args)
    {
        Scanner scan=new Scanner(System.in);
        int n=scan.nextInt();
        int[] arr=new int[n];
        for(int i=0;i<n;i++)
        {
            arr[i]=scan.nextInt();
        }
        quicksort(arr,0,n-1);
        for(int i=0;i<n;i++)
        {
            System.out.print(arr[i]+" ");
        }
    }
    public static void quicksort(int[] arr,int low,int high)
    {
        if(low<high)
    {
        int partitionindex=partitioning(arr, low, high);
        quicksort(arr, low, partitionindex);
        quicksort(arr, partitionindex+1, high);
    }
    }
    public static int partitioning(int[] arr,int low,int high)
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
        return j;
    }
    public static void swap(int[] arr,int x,int y)
    {
        int temp=arr[x];
        arr[x]=arr[y];
        arr[y]=temp;
    }
}
