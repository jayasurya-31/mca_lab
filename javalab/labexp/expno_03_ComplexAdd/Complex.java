public class Complex {
    int real;
    int imag;
    Complex(int real, int imag) {
        this.real = real;
        this.imag = imag;
    }
    Complex add(Complex c) {
        int r = this.real + c.real;
        int i = this.imag + c.imag;
        return new Complex(r, i);
    }
    void display() {
        if (imag >= 0)
            System.out.println(real + " + " + imag + "i");
        else
            System.out.println(real + " - " + (-imag) + "i");
    }
}
