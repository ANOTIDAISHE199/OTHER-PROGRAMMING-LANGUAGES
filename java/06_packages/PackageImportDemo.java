// Demonstration of importing classes from other packages
// Importing built-in package class
import java.util.Scanner;
// Define a package-like class (normally this would be in another file/package)
class MyUtility {
    public void greet(String name) {
        System.out.println("Hello, " + name + "! Welcome to the package demo.");
    }
}
public class PackageImportDemo {
    public static void main(String[] args) {
        // Using imported Scanner class from java.util package
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter your name: ");
        String name = sc.nextLine();
        // Using our user-defined class (simulating import from another package)
        MyUtility util = new MyUtility();
        util.greet(name);
        sc.close();
    }
}
