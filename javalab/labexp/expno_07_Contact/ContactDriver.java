import java.util.Scanner;
import java.util.Arrays;

class EnhancedString {
    String value;

    EnhancedString(String value) {
        this.value = value;
    }

    // Convert to Title Case (handles punctuation)
    void toTitleCase() {
        String result = "";
        boolean capitalizeNext = true;

        for (int i = 0; i < value.length(); i++) {
            char ch = value.charAt(i);

            if (!Character.isLetter(ch)) {
                capitalizeNext = true;
                result += ch;
            } else {
                if (capitalizeNext) {
                    result += Character.toUpperCase(ch);
                    capitalizeNext = false;
                } else {
                    result += Character.toLowerCase(ch);
                }
            }
        }
        value = result;
    }

    boolean startsWith(String prefix) {
        return value.startsWith(prefix); // case-sensitive
    }

    String get() {
        return value;
    }
}

class Contact {
    EnhancedString name;
    String mobile;

    Contact(String name, String mobile) {
        this.name = new EnhancedString(name);
        this.name.toTitleCase();
        this.mobile = mobile;
    }

    void display() {
        System.out.printf("%-25s %s%n", name.get(), mobile);
    }
}

public class ContactDriver {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        System.out.print("Enter number of contacts: ");
        int n = sc.nextInt();
        sc.nextLine();

        Contact[] contacts = new Contact[n];

        for (int i = 0; i < n; i++) {
            System.out.println("\nContact " + (i + 1));
            System.out.print("Enter name: ");
            String name = sc.nextLine();
            System.out.print("Enter mobile number: ");
            String mobile = sc.nextLine();

            contacts[i] = new Contact(name, mobile);
        }

        // Case-sensitive linear search
        System.out.print("\nEnter prefix to search (case-sensitive): ");
        String prefix = sc.nextLine();

        System.out.println("\nSearch Results:");
        boolean found = false;
        for (Contact c : contacts) {
            if (c.name.startsWith(prefix)) {
                c.display();
                found = true;
            }
        }
        if (!found) {
            System.out.println("No contacts found.");
        }

        // Sort alphabetically by name
        Arrays.sort(contacts, (a, b) ->
                a.name.get().compareTo(b.name.get())
        );

        System.out.println("\nContacts Sorted Alphabetically:");
        System.out.println("------------------------------------------");
        System.out.printf("%-25s %s%n", "Name", "Mobile");
        System.out.println("------------------------------------------");

        for (Contact c : contacts) {
            c.display();
        }

        sc.close();
    }
}

/*
+----------------------+
|   EnhancedString     |
+----------------------+
| - value : String     |
+----------------------+
| + EnhancedString(v)  |
| + toTitleCase() : void|
| + startsWith(p) : boolean |
| + get() : String     |
+----------------------+

          ▲
          |
          | has-a
          |
+----------------------+
|      Contact         |
+----------------------+
| - name : EnhancedString |
| - mobile : String    |
+----------------------+
| + Contact(n, m)      |
| + display() : void   |
+----------------------+

          ▲
          |
          | uses
          |
+----------------------+
|   ContactDriver      |
+----------------------+
| + main(args) : void  |
+----------------------+
 */