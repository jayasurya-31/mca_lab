
import java.util.Scanner;
import java.util.HashMap;

public class StudentDriver {

    public static void main(String[] args){

        HashMap<Integer,Integer> map = new HashMap<>();
        Scanner sc = new Scanner(System.in);

        while(true){

            System.out.println("\n1 Insert\n2 Update\n3 Remove\n4 Display\n5 Search\n6 Exit");
            System.out.print("Enter choice: ");
            int ch = sc.nextInt();

            switch (ch) {

                case 1:
                    System.out.print("Enter number of students: ");
                    int n = sc.nextInt();

                    for(int i = 0; i < n; i++){
                        System.out.print("Enter roll no: ");
                        int roll = sc.nextInt();

                        System.out.print("Enter marks: ");
                        int marks = sc.nextInt();

                        StudentMark.addStudent(map, roll, marks);
                    }
                    break;

                case 2:
                    System.out.print("Enter roll no: ");
                    int uRoll = sc.nextInt();

                    System.out.print("Enter new marks: ");
                    int newMarks = sc.nextInt();

                    StudentMark.updateStudent(map, uRoll, newMarks);
                    break;

                case 3:
                    System.out.print("Enter roll no: ");
                    int rRoll = sc.nextInt();

                    StudentMark.removeStudent(map, rRoll);
                    break;

                case 4:
                    StudentMark.display(map);
                    break;

                case 5:
                    System.out.print("Enter roll no: ");
                    int sRoll = sc.nextInt();

                    StudentMark.searchStudent(map, sRoll);
                    break;

                case 6:
                    System.out.println("Exiting...");
                    sc.close();
                    return;

                default:
                    System.out.println("Invalid Choice");
            }
        }
    }
}