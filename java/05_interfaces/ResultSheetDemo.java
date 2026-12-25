import java.util.Scanner;
// Interface defining result-related behavior
interface Result {
    void calculateResult();
    void displayResult();
}

// Encapsulated Student class
class Student implements Result {
    private int rollNo;
    private String name;
    private int[] marks;
    private double percentage;
    private String grade;
    // Constructor
    Student(int rollNo, String name, int[] marks) {
        this.rollNo = rollNo;
        this.name = name;
        this.marks = marks;
    }
    // Implement interface methods
    @Override
    public void calculateResult() {
        int total = 0;
        for (int mark : marks) {
            total += mark;
        }
        percentage = (double) total / marks.length;
        if (percentage >= 90) {
            grade = "A+";
        } else if (percentage >= 75) {
            grade = "A";
        } else if (percentage >= 60) {
            grade = "B";
        } else if (percentage >= 40) {
            grade = "C";
        } else {
            grade = "Fail";
        }
    }
    @Override
    public void displayResult() {
        System.out.println("\n--- Student Result Sheet ---");
        System.out.println("Roll No: " + rollNo);
        System.out.println("Name: " + name);
        System.out.print("Marks: ");
        for (int mark : marks) {
            System.out.print(mark + " ");
        }
        System.out.println("\nPercentage: " + percentage + "%");
        System.out.println("Grade: " + grade);
    }
}
public class ResultSheetDemo {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        // Input student details
        System.out.print("Enter Roll No: ");
        int rollNo = sc.nextInt();
        sc.nextLine(); // consume newline
        System.out.print("Enter Name: ");
        String name = sc.nextLine();
        System.out.print("Enter number of subjects: ");
        int n = sc.nextInt();
        int[] marks = new int[n];
        for (int i = 0; i < n; i++) {
            System.out.print("Enter marks for subject " + (i + 1) + ": ");
            marks[i] = sc.nextInt();
        }
        // Create Student object
        Student student = new Student(rollNo, name, marks);
        // Calculate and display result
        student.calculateResult();
        student.displayResult();
        sc.close();
    }
}
