import java.util.Scanner;
class Matrix {
    int[][] m;
    int rows, cols;
    Matrix(int rows, int cols) {
        this.rows = rows;
        this.cols = cols;
        m = new int[rows][cols];
    }
    void readMatrix(Scanner sc) {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                m[i][j] = sc.nextInt();
            }
        }
    }
    void displayMatrix() {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                System.out.print(m[i][j] + " ");
            }
            System.out.println();
        }
    }
    boolean isSymmetric() {
        if (rows != cols)
            return false;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (m[i][j] != m[j][i])
                    return false;
            }
        }
        return true;
    }
}
