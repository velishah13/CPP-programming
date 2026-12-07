import java.io.EOFException;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.util.Scanner;

class Student implements Serializable{

    int RollNo;
    String Name;
    double Percentage;

    Student(int RollNo, String Name, double Percentage){
        this.RollNo = RollNo;
        this.Name = Name;
        this.Percentage = Percentage;
    }

    public String toString(){
        return "Roll No: " + RollNo +
               "\nName: " + Name +
               "\nPercentage: " + Percentage;
    }
}

public class prog6_3_alt_sol{
    public static void main(String[] args){

        try {
            Student s1 = new Student(1, "Rahul", 85.5);
            Student s2 = new Student(2, "Priya", 90.2);
            Student s3 = new Student(3, "Aman", 78.6);

            FileOutputStream fos = new FileOutputStream("student.txt");
            ObjectOutputStream oos = new ObjectOutputStream(fos);

            oos.writeObject(s1);
            oos.writeObject(s2);
            oos.writeObject(s3);

            oos.close();
            fos.close();

            Scanner sc = new Scanner(System.in);

            System.out.print("Enter Roll No: ");
            int rollno = sc.nextInt();

            FileInputStream fis = new FileInputStream("student.txt");
            ObjectInputStream ois = new ObjectInputStream(fis);

            Student result = null;

            try {
                while (true) {
                    Student s = (Student) ois.readObject();

                    if (s.RollNo == rollno) {
                        result = s;
                        break;
                    }
                }
            }
            catch (EOFException e) {

            }

            if (result != null) {
                System.out.println("\nStudent Details:");
                System.out.println(result.toString());
            }
            else {
                System.out.println("Student not found.");
            }

            ois.close();
            fis.close();
            sc.close();
        }

        catch (IOException e) {
            System.out.println("Error: " + e.getMessage());
        }

        catch (ClassNotFoundException e) {
            System.out.println("Class not found.");
        }
    }
}

