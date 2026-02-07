import java.util.*;
public class sample{

    public static void Quicksort(String[] arr , int low , int high)
    {
        if(low < high)
        {
            int pi_idx = Partition(arr, low, high);
            Quicksort(arr, low, pi_idx - 1);
            Quicksort(arr, pi_idx + 1 , high);
        }
    }

    public static int Partition(String[] arr ,int low, int high)
    {
        String pivot = arr[low];
        int i = low + 1;
        int j = high;

        while(true)
        {
            while(i <= j && (arr[i].length() < pivot.length() || (arr[i].length() == pivot.length() && arr[i].compareTo(pivot) <= 0)))
            {
                i++;
            }
            while(i <= j && (arr[j].length() > pivot.length() || (arr[j].length() == pivot.length() && arr[j].compareTo(pivot) > 0)))
            {
                j--;
            }

            if( i > j)
            {
                break;
            }

            String temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }

        arr[low] = arr[j];
        arr[j] = pivot;

        return j;
    }
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);
        String str = sc.nextLine();
        String[] arr = str.split(" ");

        Quicksort(arr , 0 , arr.length - 1);


        for(String word : arr) {
    System.out.print(word + " ");
}

    }
}