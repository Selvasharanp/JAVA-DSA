import java.util.*;
public class Matrixdiagnolsum {
    public static void main(String[] args)
    {
        Scanner scan=new Scanner(System.in);
        int n=scan.nextInt();
        int[][] arr=new int[n][n];
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                arr[i][j]=scan.nextInt();
            }
        }
        int sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=arr[i][i];
        }
        int i=0;
        for(int j=n-1;j>=0;j--)
        {
            if(i!=j)
            {
                sum+=arr[i++][j];
            }
            System.out.println(i+" "+j);
        }
        System.out.println(sum);
    }
}
