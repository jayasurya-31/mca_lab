import java.util.Scanner;

class Product {
    int pcode;
    String pname;
    double price;

    Product p1, p2, p3;

    Product() {
    }

    Product(int pcode, String pname, double price) {
        this.pcode = pcode;
        this.pname = pname;
        this.price = price;
    }

    
    void read() {
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter details of Product 1");
        p1 = createProduct(sc);

        System.out.println("Enter details of Product 2");
        p2 = createProduct(sc);

        System.out.println("Enter details of Product 3");
        p3 = createProduct(sc);
    }

    
    Product createProduct(Scanner sc) {
        System.out.print("Product Code: ");
        int code = sc.nextInt();
        sc.nextLine();

        System.out.print("Product Name: ");
        String name = sc.nextLine();

        System.out.print("Product Price: ");
        double price = sc.nextDouble();

        return new Product(code, name, price);
    }

    
    void displayLowest() {
        Product lowest = p1;

        if (p2.price < lowest.price) {
            lowest = p2;
        }
        if (p3.price < lowest.price) {
            lowest = p3;
        }

        System.out.println("\nProduct with Lowest Price");
        System.out.println("Code: " + lowest.pcode);
        System.out.println("Name: " + lowest.pname);
        System.out.println("Price: " + lowest.price);
    }
}


public class ProductDriver {
    public static void main(String[] args) {

        Product p = new Product();
        p.read();
        p.displayLowest();
    }
}
