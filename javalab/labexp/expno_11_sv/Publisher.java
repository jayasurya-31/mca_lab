public class Publisher {
    String name, address;
    public Publisher(String n, String a) { name=n; address=a; }
    public void display() { 
        System.out.println("Pub:"+name);
        System.out.println("Addr:"+address); 
    }
}