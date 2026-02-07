import java.util.*;
public class Constantwindow{
    public static void main(String args[])
    {
        Scanner scan=new Scanner(System.in);
        int n=scan.nextInt();
        int[] arr=new int[n];
        for(int i=0;i<n;i++)
        {
            arr[i]=scan.nextInt();
        }
        int k=scan.nextInt();
        int l=0;
        int r=k-1;
        int sum=0;
        for(int i=0;i<k;i++)
        {
            sum+=arr[i];
        }
        int maxsum=sum;
        while(r<n-1)
        {
            sum-=arr[l];
            l++;
            r++;
            sum+=arr[r];
            if(sum>maxsum)
            {
                maxsum=sum;
            }
        }
        System.out.println(maxsum);
    }
}