public class Publisher {
    private String name;
    private String address;

    public Publisher(String name, String address) {
        this.name = name;
        this.address = address;
    }

    public void displayPublisher() {
        System.out.println("Publisher: " + name);
        System.out.println("Address: " + address);
    }
}