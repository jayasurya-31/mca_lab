import java.util.Scanner;

public class BillDriver {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        // Order details
        System.out.print("Enter Order No: ");
        String orderNo = sc.nextLine();

        System.out.print("Enter Date (DD/MM/YYYY): ");
        String date = sc.nextLine();

        System.out.print("Enter number of products: ");
        int n = sc.nextInt();
        sc.nextLine(); // consume newline

        Product[] products = new Product[n];
        double netAmount = 0;

        for (int i = 0; i < n; i++) {
            System.out.println("\nEnter details for Product " + (i + 1));

            System.out.print("Product ID: ");
            int id = sc.nextInt();
            sc.nextLine();

            System.out.print("Name: ");
            String name = sc.nextLine();

            System.out.print("Quantity: ");
            int quantity = sc.nextInt();

            System.out.print("Unit Price: ");
            double price = sc.nextDouble();
            sc.nextLine();

            products[i] = new Product(id, name, quantity, price);
            netAmount += products[i].calculate();
        }

        // Print formatted bill
        System.out.println("\n---------------------------------------");
        System.out.println("\t\tBILL");
        System.out.println("---------------------------------------");
        System.out.println("Order No: " + orderNo);
        System.out.println("Date     : " + date);
        System.out.println("\nProduct Id\tName\tQuantity\tUnit Price\tTotal");

        for (Product p : products) {
            System.out.printf("%-10d\t%-4s\t%-8d\t%-10.2f\t%.2f\n",
                    p.productId, p.name, p.quantity, p.unitPrice, p.calculate());
        }

        System.out.println("--------------------------------------------------------------");
        System.out.printf("Net Amount\t\t\t\t\t%.2f\n", netAmount);
        System.out.println("--------------------------------------------------------------");

        sc.close();
    }
}
