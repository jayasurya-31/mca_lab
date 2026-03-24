import java.util.Scanner;
public class ContactDriver{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);

        Contact c1 = new Contact("ja",78167,"ja@gmail.com");
        Contact c2 = new Contact("ta",21267,"eer@gmail.com");
        Contact c3 = new Contact("ya",23327,"eea@gmail.com");
        PContact p1 = new PContact("qwe",78167,"ja@gmail.com","sister","12/2/2002");
        PContact p2 = new PContact("xde",78167,"ja@gmail.com","father","3/11/2023");
        PContact p3 = new PContact("mii",78167,"ja@gmail.com","brother","24/09/2026");
        p1.dline();
        p1.pDisplay();
        System.out.println("\n");
        p1.relationUpdate(sc);
        p1.dline();
        p1.pDisplay();
        System.out.println();


        System.out.println("\n\n");
        System.out.println("Name \t Phone numnber \t Email address");
        System.out.println("--------------------------------------------------------------");
        c1.contactDisplay();
        System.out.println();
        c2.contactDisplay();
        System.out.println();
        c3.contactDisplay();
        System.out.println("\n\n");
        p1.dline();
        p2.pDisplay();
        p3.pDisplay();
        System.out.println();

        

        String sname1="ja";
        System.out.println("\n\n");
        c1.contactSearch(sname1);
        System.out.println();
        System.out.println();


        sc.close();
        
    }
}