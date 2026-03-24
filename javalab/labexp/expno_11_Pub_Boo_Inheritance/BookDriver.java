import java.util.Scanner;

public class BookDriver {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter the number of books: ");
        int bookcount = sc.nextInt();
        sc.nextLine();

        Book[] booksarray = new Book[bookcount];

        for (int i = 0; i < bookcount; i++) {
            System.out.print("Category (1-Literature, 2-Fiction): ");
            String choice = sc.nextLine();

            System.out.print("Title: ");
            String title = sc.nextLine();

            System.out.print("Author: ");
            String author = sc.nextLine();

            System.out.print("Price: ");
            double price = sc.nextDouble();
            sc.nextLine();

            System.out.print("Publisher Name: ");
            String pubName = sc.nextLine();

            System.out.print("Publisher Address: ");
            String pubAddress = sc.nextLine();

            Publisher publisher = new Publisher(pubName, pubAddress);

            if (choice.equals("2")) {
                booksarray[i] = new Fiction(title, author, price, "Fiction", publisher);
            } else {
                booksarray[i] = new Literature(title, author, price, "Literature", publisher);
            }
        }

        System.out.print("\nDisplay (1-Literature, 2-Fiction): ");
        int display = sc.nextInt();

        System.out.println("\n===== Book Details =====");
        for (Book b : booksarray) {
            if (display == 1 && b instanceof Literature) {
                b.displayBook(); // ✅ polymorphism — correct method called automatically
            } else if (display == 2 && b instanceof Fiction) {
                b.displayBook(); // ✅ no need for casting anymore
            }
        }

        sc.close();
    }
}