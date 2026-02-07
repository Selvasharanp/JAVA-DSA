import java.util.*;
public class Slidingwindow {
    public static void main(String[] args)
    {
        Scanner scan=new Scanner(System.in);
        int n=scan.nextInt();
        int[] arr=new int[n];
        for(int i=0;i<n;i++)
        {
            arr[i]=scan.nextInt();
        }
        int k=scan.nextInt();
        int sum=0;
        for(int i=0;i<k;i++)
        {
            sum+=arr[i];
        }
        int maxsum=sum;
        for(int i=k;i<n;i++)
        {
            sum+=arr[i]-arr[i-k];
            if(sum>maxsum)
            {
                maxsum=sum;
            }
        }
        System.out.println(maxsum);
    }
}
