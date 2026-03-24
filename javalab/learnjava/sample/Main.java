public class Main{
    public static void main (String[] args){
        int n1 = 10 , n2 = 15, lcm, hcf;
        lcm = (n1 > n2) ? n1 : n2 ;
        while (true){
            if ( lcm % n1 == 0 && lcm % n2 == 0){
                System.out.printf("The lcm of %d and %d is %d. ",n1,n2,lcm);
                break;
            }
            ++lcm;
        }
        hcf = (n1*n2)/lcm;
        System.out.printf("The hcf of %d and %d is %d.",n1,n2,hcf);
        
    }
}