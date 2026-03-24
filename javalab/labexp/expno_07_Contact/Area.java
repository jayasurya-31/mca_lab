class Area {

    // Area of square
    double area(double side) {
        return side * side;
    }

    // Area of rectangle
    double area(double length, double breadth) {
        return length * breadth;
    }

    // Area of circle
    double area(double radius, boolean isCircle) {
        return Math.PI * radius * radius;
    }
}
