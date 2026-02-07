import java.util.*;
public class recursion1{
    public static void main(String[] args)
    {
        Scanner scan=new Scanner(System.in);
        int input=scan.nextInt();
        printnum(input);
    }
    public static void printnum(int input)
    {
        if(input==0)
        {
            return;
        }
        printnum(input-1);
        System.out.println(input);
    }
}