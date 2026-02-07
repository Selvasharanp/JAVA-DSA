import java.util.*;
public class Luckynumber{
    public static void main(String[] args)
    {
        List<Integer>list=new ArrayList<>();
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
        int i=0;
        int j=0;
        int max,min;
        boolean boo=true;
        if(i==0)
        {
            min=arr[0][0];
            max=arr[0][0];
            while(i<n)
            {
                if(arr[0][j++]<min)
                {
                    min=arr[0][j];
                }
                i++;
            }
            j=0;
            while(j<n)
            {
                boo=true;
                if(arr[j][0]>min)
                {
                    boo=false;
                    break;
                }
                j++;
            }
            if(boo) {
                list.add(arr[i][j]);
            }
        }
        System.out.println(list);
    }
}