import java.util.Scanner;

public class AreaDriver {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        Area a = new Area();

        System.out.print("Enter side of square: ");
        double side = sc.nextDouble();
        System.out.println("Area of square = " + a.area(side));

        System.out.print("\nEnter length of rectangle: ");
        double length = sc.nextDouble();
        System.out.print("Enter breadth of rectangle: ");
        double breadth = sc.nextDouble();
        System.out.println("Area of rectangle = " + a.area(length, breadth));

        System.out.print("\nEnter radius of circle: ");
        double radius = sc.nextDouble();
        System.out.println("Area of circle = " + a.area(radius, true));
    }
}
