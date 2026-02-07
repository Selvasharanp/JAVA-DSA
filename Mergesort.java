import java.util.*;
public class Mergesort{
    static int[] temp;
    public static void main(String[] args)
    {
        Scanner scan=new Scanner(System.in);
        int n=scan.nextInt();
        int[] arr=new int[n];
        temp=new int[n];
        for(int i=0;i<n;i++)
        {
            arr[i]=scan.nextInt();
        }
        mergesort(arr,0,n-1);
        for(int i=0;i<n;i++)
        {
            System.out.print(arr[i]+" ");
        }
    }
    public static void mergesort(int[] arr,int low,int high)
    {
        if(low==high)
        {
            return;
        }
        int mid=(low+high)/2;
        mergesort(arr,low,mid);
        mergesort(arr,mid+1,high);
        merge(arr,low,mid,high);
    }
    public static void merge(int[] arr,int low,int mid,int high)
    {
        int left=low;
        int right=mid+1;
        int k=low;
        while(left<=mid && right<=high)
        {
            if(arr[left]<=arr[right])
            { 
                temp[k++]=arr[left++];
            }
            else if(arr[right]<=arr[left])
            {
                temp[k++]=arr[right++];
            }
        }
        while(left<=mid)
        {
            temp[k++]=arr[left++];
        }
        while(right<=high)
        {
            temp[k++]=arr[right++];
        }
        for(int i=low;i<=high;i++)
        {
            arr[i]=temp[i];
        }
    }
}
