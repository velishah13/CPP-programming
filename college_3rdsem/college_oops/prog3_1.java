class Employee {
    String name;
    int employeeId;
    double salary;

    public Employee(String name, int employeeId, double salary) {
        this.name = name;
        this.employeeId = employeeId;
        this.salary = salary;
    }

    public void displayDetails() {
        System.out.println("Employee ID - " + employeeId);
        System.out.println("Name - " + name);
        System.out.println("Base Salary rs - " + salary);
    }

    public double calculateBonus() {
        return salary * 0.10;
    }
}


class Faculty extends Employee {
    String department;

    public Faculty(String name, int employeeId, double salary, String department) {
        super(name, employeeId, salary);
        this.department = department;
    }

    @Override
    public void displayDetails() {
        super.displayDetails();
        System.out.println("Department - " + department);
    }

    @Override
    public double calculateBonus() {
        return salary * 0.20;
    }
}

class AdministrativeStaff extends Employee {
    String designation;

    
    public AdministrativeStaff(String name, int employeeId, double salary, String designation) {
        super(name, employeeId, salary);
        this.designation = designation;
    }

    @Override
    public void displayDetails() {
        super.displayDetails();
        System.out.println("Designation - " + designation);
    }

    @Override
    public double calculateBonus() {
        return salary * 0.15;
    }
}

public class prog3_1{
    public static void main(String[] args) {

        Employee e = new Employee("ABC", 101, 50000);

        Faculty f = new Faculty("PQR", 201, 80000, "Computer Science");

        AdministrativeStaff a = new AdministrativeStaff("XYZ", 301, 45000, "Admin");

        e.displayDetails();
        System.out.println("Calculated Bonus - " + e.calculateBonus());
        System.out.println();

        f.displayDetails();
        System.out.println("Calculated Bonus - " + f.calculateBonus());
        System.out.println();

        a.displayDetails();
        System.out.println("Calculated Bonus - " + a.calculateBonus());
    }
}
