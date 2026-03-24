public class Result extends Student {
    double sports;
    public Result(String n, String r, double a, double s) {
        super(n,r,a);
        this.sports=s;
    }
    public void display() {
        displayStudent();
        System.out.println("Sports Score:"+sports);
        System.out.println("Total:"+(academic+sports));
    }
}