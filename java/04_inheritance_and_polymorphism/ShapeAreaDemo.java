import java.util.Scanner;
// Abstract base class
abstract class Shape {
    // Abstract method to be implemented by subclasses
    abstract double area();
}
// Triangle subclass
class Triangle extends Shape {
    double base, height;
    Triangle(double base, double height) {
        this.base = base;
        this.height = height;
    }
    @Override
    double area() {
        return 0.5 * base * height;
    }
}
// Rectangle subclass
class Rectangle extends Shape {
    double length, width;
    Rectangle(double length, double width) {
        this.length = length;
        this.width = width;
    }
    @Override
    double area() {
        return length * width;
    }
}
// Circle subclass
class Circle extends Shape {
    double radius;

    Circle(double radius) {
        this.radius = radius;
    }
    @Override
    double area() {
        return Math.PI * radius * radius;
    }
}
public class ShapeAreaDemo {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Choose a shape to calculate area:");
        System.out.println("1. Triangle");
        System.out.println("2. Rectangle");
        System.out.println("3. Circle");
        int choice = sc.nextInt();
        Shape shape = null;
        switch (choice) {
            case 1:
                System.out.print("Enter base of triangle: ");
                double base = sc.nextDouble();
                System.out.print("Enter height of triangle: ");
                double height = sc.nextDouble();
                shape = new Triangle(base, height);
                break;
            case 2:
                System.out.print("Enter length of rectangle: ");
                double length = sc.nextDouble();
                System.out.print("Enter width of rectangle: ");
                double width = sc.nextDouble();
                shape = new Rectangle(length, width);
                break;
            case 3:
                System.out.print("Enter radius of circle: ");
                double radius = sc.nextDouble();
                shape = new Circle(radius);
                break;
            default:
                System.out.println("Invalid choice!");
                sc.close();
                return;
        }
        // Display area
        System.out.println("Area: " + shape.area());
        sc.close();
    }
}
