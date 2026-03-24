import java.util.Scanner;

class AuthDriver{

    public static void main(String[] args){

        Scanner sc=new Scanner(System.in);
        Authenticator auth=new Authenticator();

        try{
            System.out.print("Enter Username: ");
            String user=sc.nextLine();

            System.out.print("Enter Password: ");
            String pass=sc.nextLine();

            auth.authenticate(user,pass);
        }
        catch(AuthException e){
            System.out.println("Authentication Failed: "+e.getMessage());
        }
    }
}