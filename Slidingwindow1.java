import java.util.*;
public class Slidingwindow1 {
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
    for(int i=0;i<=n-k;i++)
    {
        for(int j=i;j<i+k;j++)
        {
            if(arr[j]<0)
            {
                System.out.print(arr[j]+" ");
                break;
            }
        }
    }
 }   
}
