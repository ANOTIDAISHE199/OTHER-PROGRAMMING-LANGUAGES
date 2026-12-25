import java.util.Scanner;
// Abstract base class
abstract class Account {
    int accountNo;
    double balance;
    Account(int accountNo, double balance) {
        this.accountNo = accountNo;
        this.balance = balance;
    }
    // Common methods
    void checkBalance() {
        System.out.println("Account No: " + accountNo + ", Balance: Rs. " + balance);
    }
    void deposit(double amount) {
        balance += amount;
        System.out.println("Deposited Rs. " + amount + ". New Balance: Rs. " + balance);
    }
    // Abstract method for withdrawal (implemented differently in subclasses)
    abstract void withdraw(double amount);
}
// Savings account class
class Savings extends Account {
    double interestRate;
    Savings(int accountNo, double balance, double interestRate) {
        super(accountNo, balance);
        this.interestRate = interestRate;
    }
    @Override
    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            System.out.println("Withdrawn Rs. " + amount + ". New Balance: Rs. " + balance);
        } else {
            System.out.println("Insufficient balance in Savings Account!");
        }
    }
}
// Current account class
class Current extends Account {
    double overdraftLimit;
    Current(int accountNo, double balance, double overdraftLimit) {
        super(accountNo, balance);
        this.overdraftLimit = overdraftLimit;
    }
    @Override
    void withdraw(double amount) {
        if (amount <= balance + overdraftLimit) {
            balance -= amount;
            System.out.println("Withdrawn Rs. " + amount + ". New Balance: Rs. " + balance);
        } else {
            System.out.println("Withdrawal exceeds overdraft limit!");
        }
    }
}
public class BankAccountDemo {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        // Choose account type
        System.out.println("Choose account type: 1. Savings  2. Current");
        int choice = sc.nextInt();
        System.out.print("Enter Account Number: ");
        int accNo = sc.nextInt();
        System.out.print("Enter Initial Balance: ");
        double balance = sc.nextDouble();
        Account account = null;
        if (choice == 1) {
            System.out.print("Enter Interest Rate: ");
            double rate = sc.nextDouble();
            account = new Savings(accNo, balance, rate);
        } else if (choice == 2) {
            System.out.print("Enter Overdraft Limit: ");
            double limit = sc.nextDouble();
            account = new Current(accNo, balance, limit);
        } else {
            System.out.println("Invalid choice!");
            sc.close();
            return;
        }
        // Perform operations
        account.checkBalance();
        System.out.print("\nEnter amount to deposit: ");
        double depositAmt = sc.nextDouble();
        account.deposit(depositAmt);
        System.out.print("\nEnter amount to withdraw: ");
        double withdrawAmt = sc.nextDouble();
        account.withdraw(withdrawAmt);
        account.checkBalance();
        sc.close();
    }
}
