import java.util.Scanner;
// Class demonstrating constructors
class Person {
    String name;
    int age;
    // Default constructor
    Person() {
        name = "Not Provided";
        age = 0;
    }
    // Parameterized constructor
    Person(String name, int age) {
        this.name = name;
        this.age = age;
    }
    // Method to display details
    void showDetails() {
        System.out.println("Name: " + name + ", Age: " + age);
    }
}

public class ConstructorDemo {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        // Using default constructor
        Person p1 = new Person();
        System.out.println("Object created using default constructor:");
        p1.showDetails();

        // Taking input from user
        System.out.print("\nEnter your name: ");
        String userName = sc.nextLine();
        System.out.print("Enter your age: ");
        int userAge = sc.nextInt();

        // Using parameterized constructor
        Person p2 = new Person(userName, userAge);
        System.out.println("\nObject created using parameterized constructor:");
        p2.showDetails();

        sc.close();
    }
}
