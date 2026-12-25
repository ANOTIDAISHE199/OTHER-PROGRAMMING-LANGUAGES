import java.util.Scanner;
// Class with static member to count objects
class Counter {
    private static int count = 0; // shared across all objects
    // Constructor increments count whenever a new object is created
    Counter() {
        count++;
    }
    // Static method to return number of objects created
    public static int getCount() {
        return count;
    }
}

public class ObjectCounterDemo {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        // Ask user how many objects to create
        System.out.print("Enter the number of objects to create: ");
        int n = sc.nextInt();
        // Create 'n' objects
        for (int i = 0; i < n; i++) {
            new Counter();
        }
        // Display total number of objects created
        System.out.println("Total number of objects created: " + Counter.getCount());
        sc.close();
    }
}
