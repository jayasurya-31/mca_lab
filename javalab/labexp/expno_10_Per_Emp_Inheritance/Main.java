import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter number of Instructors: ");
        int n = sc.nextInt();
        sc.nextLine();

        Instructor[] instructors = new Instructor[n];

        for (int i = 0; i < n; i++) {
            System.out.println("\n--- Enter details for Instructor " + (i + 1) + " ---");

            System.out.print("Name           : ");
            String name = sc.nextLine();

            System.out.print("Gender         : ");
            String gender = sc.nextLine();

            System.out.print("Age            : ");
            int age = sc.nextInt();
            sc.nextLine();

            System.out.print("Employee ID    : ");
            int empId = sc.nextInt();
            sc.nextLine();

            System.out.print("Salary         : ");
            double salary = sc.nextDouble();
            sc.nextLine();

            System.out.print("Address        : ");
            String address = sc.nextLine();

            System.out.print("Subjects Taught: ");
            String subjects = sc.nextLine();

            System.out.print("Department     : ");
            String dept = sc.nextLine();

            System.out.print("Instructor ID  : ");
            int instrId = sc.nextInt();
            sc.nextLine();

            instructors[i] = new Instructor(name, gender, age,
                                            empId, salary, address,
                                            subjects, dept, instrId);
        }

        System.out.println("\n========== Instructor Details ==========");
        for (int i = 0; i < n; i++) {
            instructors[i].display();
        }

        sc.close();
    }
}
