import java.io.*;

class Student implements Serializable{
    int RollNo;
    String Name;
    double Percentage;

    Student(int RollNo,String Name,double Percentage){
        this.RollNo=RollNo;
        this.Name=Name;
        this.Percentage=Percentage;
    }
    

    public String toString() {
        return "Roll No=" + RollNo +
               "\nName="+ Name +
               "\nPercentage=" + Percentage;
    }
}

public class prog6_3{
    public static void main(String []args) throws Exception
    {
        Student s1=new Student(1,"Veli",85.5f);
        Student s2=new Student(2,"Vaishvi",78.5f);
        Student s3=new Student(3,"Heer",91.5f);

        ObjectOutputStream out=new ObjectOutputStream(new FileOutputStream("student.txt"));

        out.writeObject(s1);
        out.writeObject(s2);
        out.writeObject(s3);


        out.close();

        int r = Integer.parseInt(args[0]);

        ObjectInputStream in =
            new ObjectInputStream(new FileInputStream("student.txt"));

        Student s;

        while (true) {
            s = (Student) in.readObject();

            if (s.RollNo == r) {
                System.out.println(s.toString());
                break;
            }
        }

        in.close();
    }
}