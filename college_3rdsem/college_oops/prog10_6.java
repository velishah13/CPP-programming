import java.util.ArrayList;
import java.util.Iterator;

class Student {
    String name;
    int marks;

    Student(String name, int marks) {
        this.name = name;
        this.marks = marks;
    }
}

class ClassRegister {
    private ArrayList<Student> students = new ArrayList<>();

    void addStudent(Student s) {
        students.add(s);
    }

    Iterator<Student> passedStudents() {
        return new PassIterator(students);
    }
}

class PassIterator implements Iterator<Student> {
    private ArrayList<Student> students;
    private int index = 0;
    private Student nextStudent;

    PassIterator(ArrayList<Student> students) {
        this.students = students;
        findNext();
    }

    private void findNext() {
        nextStudent = null;

        while (index < students.size()) {
            Student s = students.get(index);
            index++;

            if (s.marks >= 40) {
                nextStudent = s;
                break;
            }
        }
    }

    public boolean hasNext() {
        return nextStudent != null;
    }

    public Student next() {
        Student s = nextStudent;
        findNext();
        return s;
    }
}

public class prog10_6 {
    public static void main(String[] args) {
        ClassRegister register = new ClassRegister();
        register.addStudent(new Student("Veli", 78));
        register.addStudent(new Student("Vaishvi", 35));
        register.addStudent(new Student("Heer", 62));
        register.addStudent(new Student("Kavya", 28));
        register.addStudent(new Student("Nitya", 90));
        Iterator<Student> it = register.passedStudents();
        System.out.println("Passed students:");
        while (it.hasNext()) {
            Student s = it.next();
            System.out.println(s.name + " - " + s.marks);
        }
    }
}
