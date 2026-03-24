package Program18;

import java.util.Scanner;

public class Program18 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter number of Strings: ");
        int N = sc.nextInt();
        sc.nextLine();

        String[] str = new String[N];

        System.out.println("Enter Strings:");
        for (int i = 0; i < N; i++) {
            str[i] = sc.nextLine();
        }
        BubbleSort<String> strSort = new BubbleSort<>();
        strSort.bubblesort(str);

        System.out.println("Sorted Strings:");
        strSort.display(str);
        System.out.print("\nEnter number of Integers: ");
        int M = sc.nextInt();

        Integer[] num = new Integer[M];

        System.out.println("Enter Integers:");
        for (int i = 0; i < M; i++) {
            num[i] = sc.nextInt();
        }

        BubbleSort<Integer> intSort = new BubbleSort<>();
        intSort.bubblesort(num);

        System.out.println("Sorted Integers:");
        intSort.display(num);

        sc.close();
    }
}