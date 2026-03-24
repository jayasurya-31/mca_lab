import java.util.Scanner;

public class Program17 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter number of inputs (N): ");
        int n = sc.nextInt();

        int sum = 0;
        int count = 0;

        for (int i = 1; i <= n; i++) {
            System.out.print("Enter number " + i + ": ");
            int num = sc.nextInt();

            try {
                if (num <= 0) {
                    throw new NegativeNumberException("Invalid input: " + num);
                }
                sum += num;
                count++;
            } catch (NegativeNumberException e) {
                System.out.println(e.getMessage());
            }
        }

        if (count > 0) {
            double avg = (double) sum / count;
            System.out.println("Average of positive numbers = " + avg);
        } else {
            System.out.println("No valid positive numbers entered.");
        }

        sc.close();
    }
}

