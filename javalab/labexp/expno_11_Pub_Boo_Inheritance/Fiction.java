public class Fiction extends Book {

    public Fiction(String title, String author, double price, String category, Publisher publisher) {
        super(title, author, price, category, publisher);
    }

    @Override // ✅ overriding parent method — key inheritance concept
    public void displayBook() {
        System.out.println("--- Fiction Book ---");
        super.displayBook(); // ✅ reusing parent method
    }
}