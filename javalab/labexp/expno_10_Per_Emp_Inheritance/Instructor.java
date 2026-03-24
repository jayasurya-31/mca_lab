public class Instructor extends Employee {
    private String subjectsTaught;
    private String department;
    private int    instructorId;

    public Instructor(String name, String gender, int age,
                      int id, double salary, String address,
                      String subjectsTaught, String department, int instructorId) {
        super(name, gender, age, id, salary, address);
        this.subjectsTaught = subjectsTaught;
        this.department     = department;
        this.instructorId   = instructorId;
    }

    public void display() {
        System.out.println("------------------------------------------");
        System.out.println("Instructor ID  : " + instructorId);
        System.out.println("Employee ID    : " + id);
        System.out.println("Name           : " + name);
        System.out.println("Gender         : " + gender);
        System.out.println("Age            : " + age);
        System.out.println("Salary         : " + salary);
        System.out.println("Address        : " + address);
        System.out.println("Department     : " + department);
        System.out.println("Subjects Taught: " + subjectsTaught);
        System.out.println("------------------------------------------");
    }
}
