import java.util.*;
public class recursion2 {
    public static void main(String[] args)
    {
        Scanner scan=new Scanner(System.in);
        int input=scan.nextInt();
        int count=0;
        System.out.println(countnum(input,count));
    }
    public static int countnum(int input,int count)
    {
        if(input<=0)
        {
            return count;
        }
        count+=1;
        return countnum(input/10,count);
    }
}
