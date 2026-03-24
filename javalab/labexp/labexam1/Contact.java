public class Contact{
    String name;
    int phone;
    String email;

    Contact(String name, int phone, String email){
        this.name = name;
        this.phone = phone;
        this.email = email;
    }

    void contactDisplay(){
        
        System.out.println(name+"\t\t"+phone+"\t\t"+email);
    }

    void contactSearch( String s){
    if(this.name.equalsIgnoreCase(s)){
        System.out.println("Contact Exists");
        System.out.println(name+"\t"+phone+"\t\t"+email);
    }else{
        System.out.println("Contact dose not Exists");
    }

    }
}
