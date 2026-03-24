public class Employee extends Person {
    protected int    id;
    protected double salary;
    protected String address;

    public Employee(String name, String gender, int age,
                    int id, double salary, String address) {
        super(name, gender, age);
        this.id      = id;
        this.salary  = salary;
        this.address = address;
    }
}
