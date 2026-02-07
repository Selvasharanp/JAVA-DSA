//Bubble sort
import java.util.*;
public class Charsort {
    public static void main(String[] args)
    {
        Scanner scan=new Scanner(System.in);
        String word=scan.nextLine();
        char[] charArray=word.toCharArray();
        int n=charArray.length;
        // for(int i=0;i<n;i++)
        // {
        //     for(int j=0;j<n-i-1;j++)
        //     {
        //         if(charArray[j]>charArray[j+1])
        //         {
        //             char temp=charArray[j];
        //             charArray[j]=charArray[j+1];     // Bubble sort
        //             charArray[j+1]=temp;
        //         }
        //     }
        //     for(int k=0;k<n;k++)
        //     {
        //         System.out.print(charArray[k]);
        //     }
        //     System.out.println();
        // }
        // for(int i=0;i<n;i++)
        // {
        //     int minindex=i;
        //     for(int j=i+1;j<n;j++)
        //     {
        //         if(charArray[j]<charArray[minindex])
        //         {
        //             minindex=j;
        //         }
        //     }                                                             //Selection sort
        //     char temp=charArray[minindex];
        //     charArray[minindex]=charArray[i];
        //     charArray[i]=temp;
        //     for(int k=0;k<n;k++)
        //     {
        //         System.out.print(charArray[k]);
        //     }
        //     System.out.println();
        // }

        for(int i=1;i<n;i++)
        {
            char key=charArray[i];
            int j=i-1;
            while(j>=0 && charArray[j]>key)
            {
                charArray[j+1]=charArray[j];
                j--;                                           //insertion sort
            }
            charArray[j+1]=key;
            for(int k=0;k<n;k++)
            {
                System.out.print(charArray[k]);
            }
            System.out.println();
        }
    }
}
