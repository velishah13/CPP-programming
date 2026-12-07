class Student {
    private int roll;
    private String name;
    private String email;
    private String phone;
    private String hostel;

    private Student(Builder b) {
        roll = b.roll;
        name = b.name;
        email = b.email;
        phone = b.phone;
        hostel = b.hostel;
    }

    static class Builder {
        private int roll;
        private String name;
        private String email = "-";
        private String phone = "-";
        private String hostel = "-";

        Builder(int roll, String name) {
            this.roll = roll;
            this.name = name;
        }

        Builder email(String email) {
            this.email = email;
            return this;
        }

        Builder phone(String phone) {
            this.phone = phone;
            return this;
        }

        Builder hostel(String hostel) {
            this.hostel = hostel;
            return this;
        }

        Student build() {
            return new Student(this);
        }
    }

    public String toString() {
        return "Roll: " + roll +
               ", Name: " + name +
               ", Email: " + email +
               ", Phone: " + phone +
               ", Hostel: " + hostel;
    }
}

public class prog8_6 {
    public static void main(String[] args) {
        Student s1 = new Student.Builder(101, "Veli").email("veli@pdeu.ac.in").phone("9876543210").hostel("A-Block").build();

        Student s2 = new Student.Builder(102, "Vaishvi").build();

        System.out.println(s1);
        System.out.println(s2);
    }
}
