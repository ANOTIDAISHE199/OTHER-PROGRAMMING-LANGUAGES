import java.util.Scanner;
// Class representing a Bank Account
class Account {
    private int accountNo;
    private String holderName;
    private double balance;
    // Static variable to count number of accounts created
    private static int accountCount = 0;
    // Constructor using 'this' keyword
    Account(int accountNo, String holderName, double balance) {
        this.accountNo = accountNo;       // 'this' refers to current object
        this.holderName = holderName;
        this.balance = balance;
        accountCount++;                   // increment static counter
    }
    // Instance method using 'this'
    void deposit(double amount) {
        this.balance += amount;           // 'this' clarifies we mean object's balance
        System.out.println("Deposited Rs. " + amount + ". New Balance: Rs. " + this.balance);
    }
    void withdraw(double amount) {
        if (amount <= this.balance) {
            this.balance -= amount;
            System.out.println("Withdrawn Rs. " + amount + ". New Balance: Rs. " + this.balance);
        } else {
            System.out.println("Insufficient balance!");
        }
    }
    void checkBalance() {
        System.out.println("Account No: " + this.accountNo + ", Holder: " + this.holderName + ", Balance: Rs. " + this.balance);
    }
    // Static method to show number of accounts created
    public static void showAccountCount() {
        System.out.println("Total Accounts Created: " + accountCount);
    }
}
public class ThisAndStaticDemo {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        // Take user input for first account
        System.out.print("Enter Account Number: ");
        int accNo1 = sc.nextInt();
        sc.nextLine(); // consume newline
        System.out.print("Enter Account Holder Name: ");
        String name1 = sc.nextLine();
        System.out.print("Enter Initial Balance: ");
        double bal1 = sc.nextDouble();
        Account a1 = new Account(accNo1, name1, bal1);
        // Perform operations
        a1.checkBalance();
        System.out.print("\nEnter amount to deposit: ");
        double dep = sc.nextDouble();
        a1.deposit(dep);
        System.out.print("\nEnter amount to withdraw: ");
        double wd = sc.nextDouble();
        a1.withdraw(wd);
       a1.checkBalance();
        // Create another account to show static counter
        Account a2 = new Account(102, "Second User", 5000);
        // Show total accounts created using static method
        Account.showAccountCount();
        sc.close();
    }
}
