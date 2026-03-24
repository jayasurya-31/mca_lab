import java.util.Scanner;

public class MyStackdriver {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        System.out.print("Enter Stack size: ");
        int size = sc.nextInt();
        sc.nextLine();

        MyStack<String> stack1 = new MyStack<>(size);

        System.out.println("Enter " + size + " elements:");

        for (int i = 0; i < size; i++) {
            String val = sc.nextLine();
            stack1.push(val);
        }

        System.out.println("\nStack elements popped:");

        while (!stack1.isEmpty()) {
            System.out.println(stack1.pop());
        }

        // extra operations to show underflow
        stack1.pop();
        stack1.push("newElement");
    }
}