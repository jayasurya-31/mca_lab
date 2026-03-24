public class Product implements Bill {

    int productId;
    String name;
    int quantity;
    double unitPrice;

    public Product(int productId, String name, int quantity, double unitPrice) {
        this.productId = productId;
        this.name = name;
        this.quantity = quantity;
        this.unitPrice = unitPrice;
    }

    // calculate total for one product
    public double calculate() {
        return quantity * unitPrice;
    }

    public void display() {
        System.out.println(productId + "\t" + name + "\t" + quantity +
                "\t" + unitPrice + "\t" + calculate());
    }
}
