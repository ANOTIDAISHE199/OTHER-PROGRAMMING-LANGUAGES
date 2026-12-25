import java.util.Scanner;
// Base class
class Customer {
    String name;
    int units;
    Customer(String name, int units) {
        this.name = name;
        this.units = units;
    }
    void showCustomer() {
        System.out.println("Customer Name: " + name);
        System.out.println("Units Consumed: " + units);
    }
}
// Derived class
class ElectricityBill extends Customer {
    double billAmount;
    ElectricityBill(String name, int units) {
        super(name, units); // Call parent constructor
        billAmount = calculateBill();
    }
    // Method to calculate bill based on units
    double calculateBill() {
        double amount;
        if (units <= 100) {
            amount = units * 1.5; // Rs. 1.5 per unit
        } else if (units <= 200) {
            amount = (100 * 1.5) + (units - 100) * 2.0; // Rs. 2 per unit after 100
        } else {
            amount = (100 * 1.5) + (100 * 2.0) + (units - 200) * 3.0; // Rs. 3 per unit after 200
        }
        return amount;
    }
    void showBill() {
        showCustomer(); // Display customer details from base class
        System.out.println("Total Bill Amount: Rs. " + billAmount);
    }
}
public class ElectricityBillDemo {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        // Input from user
        System.out.print("Enter customer name: ");
        String name = sc.nextLine();
        System.out.print("Enter units consumed: ");
        int units = sc.nextInt();
        // Create object of derived class
        ElectricityBill eb = new ElectricityBill(name, units);
        // Display bill
        System.out.println("\n--- Electricity Bill ---");
        eb.showBill();
        sc.close();
    }
}
