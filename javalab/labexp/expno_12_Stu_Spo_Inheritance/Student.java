public class Student {
    String name, rollno;
    double academic;
    public Student(String n, String r, double a) { name=n; rollno=r; academic=a; }
    public void displayStudent() {
        System.out.println("Name:"+name);
        System.out.println("Roll:"+rollno);
        System.out.println("Academic Score:"+academic);
    }
}