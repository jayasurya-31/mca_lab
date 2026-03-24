import java.util.Scanner;
public class MatrixSym {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter number of rows: ");
        int r = sc.nextInt();
        System.out.print("Enter number of columns: ");
        int c = sc.nextInt();
        Matrix mat = new Matrix(r, c);
        System.out.println("Enter matrix elements:");
        mat.readMatrix(sc);
        System.out.println("Matrix:");
        mat.displayMatrix();
        if (mat.isSymmetric())
            System.out.println("Matrix is Symmetric");
        else
            System.out.println("Matrix is Not Symmetric");
    }
}
