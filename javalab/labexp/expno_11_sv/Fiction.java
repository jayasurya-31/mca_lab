public class Fiction extends Book {
    public Fiction(String t, String a, double p, String c, Publisher pb) { 
        super(t,a,p,c,pb); 
    }
    public void display() { 
        System.out.println("--Fiction--"); 
        super.display(); 
    }
}