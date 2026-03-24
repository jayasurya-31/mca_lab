import java.util.*;
public class Calculator {
    public static void main (String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter two numbers");
        double first = sc.nextDouble();
        double second = sc.nextDouble();

        System.out.print("Enter an operator(+,-,/,*): ");
        char operator = sc.next().charAt(0);
        double result=0;
        switch(operator){
            case '+':
                result=first+second;
                break;

            default:
                System.out.print("bad operator");
                break;
        }
        System.out.println("Result"+result);
    }
}