public class Book {
    String title, author, category;
    double price;
    Publisher pub;
    public Book(String t, String a, double p, String c, Publisher pb) {
        title=t; author=a; price=p; category=c; pub=pb;
    }
    public void display() {
        System.out.println("Title:"+title);
        System.out.println("Author:"+author);
        System.out.println("Price:"+price);
        System.out.println("Cat:"+category);
        pub.display();
    }
}