public class Book {
    protected String title;
    protected String author;
    protected double price;
    protected String category; // ✅ moved here, no need to repeat in subclasses
    protected Publisher publisher;

    public Book(String title, String author, double price, String category, Publisher publisher) {
        this.title = title;
        this.author = author;
        this.price = price;
        this.category = category;
        this.publisher = publisher;
    }

    // ✅ meant to be overridden by subclasses
    public void displayBook() {
        System.out.println("Title: " + title);
        System.out.println("Author: " + author);
        System.out.println("Price: " + price);
        System.out.println("Category: " + category);
        publisher.displayPublisher();
    }
}