public class Product implements Bill {
    int id, qty;
    String name;
    double price;
    Product(int i, String n, int q, double p) { id=i; name=n; qty=q; price=p; }
    public double calculate() { return qty*price; }
}