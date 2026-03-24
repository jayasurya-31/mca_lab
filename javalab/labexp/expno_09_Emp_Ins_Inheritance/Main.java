import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter number of instructors: ");
        int n = sc.nextInt();
        sc.nextLine();

        Instructor[] instructors = new Instructor[n];

        for (int i = 0; i < n; i++) {
            System.out.println("\nEnter details of Instructor " + (i + 1));

            System.out.print("ID: ");
            int id = sc.nextInt();
            sc.nextLine();

            System.out.print("Name: ");
            String name = sc.nextLine();

            System.out.print("Salary: ");
            double salary = sc.nextDouble();
            sc.nextLine();

            System.out.print("Address: ");
            String address = sc.nextLine();

            System.out.print("Department: ");
            String department = sc.nextLine();

            System.out.print("Subjects Taught: ");
            String subjects = sc.nextLine();

            instructors[i] = new Instructor(
                id, name, salary, address, department, subjects
            );
        }

        System.out.println("\nInstructor Details:");
        for (Instructor ins : instructors) {
            ins.display();
        }

        sc.close();
    }
}
