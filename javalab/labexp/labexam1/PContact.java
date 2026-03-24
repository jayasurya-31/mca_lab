import java.util.Scanner;
public class PContact extends Contact{
    String relation;
    String dob;

    PContact(String name, int phone, String email,String relation, String dob){
        super(name,phone,email);
        this.relation = relation;
        this.dob = dob;
    }

    void pDisplay(){
        
        System.out.println(name+"\t"+phone+"\t\t"+email+"\t"+relation+"\t\t"+dob);
    }

    void relationUpdate( Scanner sc){
    System.out.println("Current relation : "+this.relation);
    System.out.println("Enter new relation : ");
    String nrelation = sc.nextLine().trim();
    this.relation = nrelation;
    System.out.println("Relation updated successfully.");

    }

    void dline(){
        System.out.println("Name \t Phone numnber \t Email address \t Relation \t Date of Birth");
        System.out.println("------------------------------------------------------------------------");
    }
}
