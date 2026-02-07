import java.util.*;
public class Leetcode1 {
    public static void main(String[] args)
    {
        Scanner scan=new Scanner(System.in);
        String s=scan.nextLine();
        int count=0;
        String st="";
        for(int i=0;i<s.length()-1;i++)
        {
            if(s.charAt(i)=='(' && s.charAt(i+1)==')')
            {
                st+="o";
            }
            if(s.charAt(i)!='(' && s.charAt(i)!=')')
            {
                st+=s.charAt(i);
            }
        }
        System.out.println(st);
    }    
}