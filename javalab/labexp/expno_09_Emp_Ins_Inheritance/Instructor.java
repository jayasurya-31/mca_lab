public class Instructor extends Employee {
    private String department;
    private String subjectsTaught;

    // Constructor
    public Instructor(int id, String name, double salary, String address,
                      String department, String subjectsTaught) {

        super(id, name, salary, address);
        this.department = department;
        this.subjectsTaught = subjectsTaught;
    }

    // Display method
    public void display() {
        System.out.println("ID          : " + id);
        System.out.println("Name        : " + name);
        System.out.println("Salary      : " + salary);
        System.out.println("Address     : " + address);
        System.out.println("Department  : " + department);
        System.out.println("Subjects    : " + subjectsTaught);
        System.out.println("-----------------------------");
    }
}
