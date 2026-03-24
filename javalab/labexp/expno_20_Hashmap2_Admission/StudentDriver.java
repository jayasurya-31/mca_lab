import java.util.HashMap;
import java.util.Scanner;

public class StudentDriver{
    public static void main(String[] args){
        HashMap<String , Student>map = new HashMap<>();
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter number of students :");
        int n = sc.nextInt();
        sc.nextLine();
        int base = 251;
        for(int i = 0;i<n;i++){
            String adno = "MCA"+(base + i);
            System.out.println("\nAdmission No: "+adno);
            System.out.println("Enter Name :");
            String name = sc.nextLine();
            System.out.println("Enter Age: ");
            int age = sc.nextInt();
            System.out.println("Enter Rank: ");
            int rank = sc.nextInt();
            sc.nextLine();
            StudentMark.addStudent(map,adno,name,age,rank);
        }
        int choice;
        do {
            System.out.println("\n1.Search  2.Update  3.Remove  4.Display  5.Exit");
            System.out.print("Enter choice: ");
            choice = sc.nextInt();
            sc.nextLine();

            switch (choice) {

                case 1:
                    System.out.print("Enter Admission No: ");
                    StudentMark.searchStudent(map, sc.nextLine());
                    break;

                case 2:
                    System.out.print("Enter Admission No: ");
                    String u = sc.nextLine();

                    System.out.print("Enter New Name: ");
                    String name = sc.nextLine();

                    System.out.print("Enter New Age: ");
                    int age = sc.nextInt();

                    System.out.print("Enter New Rank: ");
                    int rank = sc.nextInt();
                    sc.nextLine();

                    StudentMark.updateStudent(map, u, name, age, rank);
                    break;

                case 3:
                    System.out.print("Enter Admission No: ");
                    StudentMark.removeStudent(map, sc.nextLine());
                    break;

                case 4:
                    StudentMark.display(map);
                    break;

                case 5:
                    System.out.println("Exiting...");
                    break;

                default:
                    System.out.println("Invalid choice");
            }

        } while (choice != 5);

        sc.close();
    }
}