import java.util.Scanner;

public class EnhancedStringDriver {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        System.out.print("Enter a string: ");
        String input = sc.nextLine();

        EnhancedString es = new EnhancedString(input);

        System.out.println("Reversed String: " + es.reverse());
        System.out.println("Reverse Each Word: " + es.reverseEachWord());

        System.out.print("Enter character to count: ");
        char ch = sc.next().charAt(0);

        System.out.println("Occurrences of '" + ch + "': " + es.countOccurrence(ch));
        System.out.println("Title Case: " + es.toTitleCase());

        sc.close();
    }
}
