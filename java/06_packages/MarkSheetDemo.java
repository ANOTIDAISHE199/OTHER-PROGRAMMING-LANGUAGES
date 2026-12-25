// Demonstration of using classes from different packages in one file
// (Simulated for online compiler)

import java.util.Scanner;

// Simulated "student" package class
class Student {
    private int rollNo;
    private String name;

    public Student(int rollNo, String name) {
        this.rollNo = rollNo;
        this.name = name;
    }

    public int getRollNo() {
        return rollNo;
    }

    public String getName() {
        return name;
    }
}

// Simulated "exam" package class
class Result {
    private Student student;
    private int[] marks;
    private double percentage;
    private String grade;

    public Result(Student student, int[] marks) {
        this.student = student;
        this.marks = marks;
        calculate();
    }

    private void calculate() {
        int total = 0;
        for (int m : marks) {
            total += m;
        }
        percentage = (double) total / marks.length;

        if (percentage >= 90) grade = "A+";
        else if (percentage >= 75) grade = "A";
        else if (percentage >= 60) grade = "B";
        else if (percentage >= 40) grade = "C";
        else grade = "Fail";
    }

    public void display() {
        System.out.println("\n--- Mark Sheet ---");
        System.out.println("Roll No: " + student.getRollNo());
        System.out.println("Name: " + student.getName());
        System.out.print("Marks: ");
        for (int m : marks) {
            System.out.print(m + " ");
        }
        System.out.println("\nPercentage: " + percentage + "%");
        System.out.println("Grade: " + grade);
    }
}

public class MarkSheetDemo {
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
        // Create Student and Result objects
        Student student = new Student(rollNo, name);
        Result result = new Result(student, marks);
        // Display mark sheet
        result.display();
        sc.close();
    }
}
