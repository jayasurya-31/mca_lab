class Authenticator{

    String correctUser="admin";
    String correctPass="1234";

    public void authenticate(String user,String pass) throws AuthException{

        if(!user.equals(correctUser))
            throw new AuthException("Invalid Username");

        if(!pass.equals(correctPass))
            throw new AuthException("Invalid Password");

        System.out.println("Login Successful");
    }
}