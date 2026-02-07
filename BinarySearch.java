import java.util.*;
public class BinarySearch {
public static void main(String[] args)
{
    Scanner scan=new Scanner(System.in);
    int n=scan.nextInt();
    int m=scan.nextInt();
    int[][] arr=new int[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            arr[i][j]=scan.nextInt();
        }
    }
    int target=scan.nextInt();
    int low=0;
    int high=n*m-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        int row=mid/m;
        int col=mid%m;
        if(arr[row][col]==target)
        {
            System.out.println("("+row+","+col+")");
            break;
        }
        else if(arr[row][col]>target)
        {
            high=mid-1;
        }
        else
        {
            low=mid+1;
        }
    }
    System.out.println("Not found");
}    
}
