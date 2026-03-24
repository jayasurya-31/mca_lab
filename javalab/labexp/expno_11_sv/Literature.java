public class Literature extends Book {
    public Literature(String t, String a, double p, String c, Publisher pb) { 
        super(t,a,p,c,pb); 
    }
    public void display() { 
        System.out.println("--Literature--"); 
        super.display(); 
    }
}