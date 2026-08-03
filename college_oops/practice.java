public class practice{
    private int rollno;
    private String name;
    private int sem;

    practice(){
        this.rollno = 0;
        this.name = "xyz";
        System.out.println("object created");
    }

    practice(int rollno){
        this.rollno = rollno;
    }

    practice(int rollno, String name){
        this.rollno = rollno;
        this.name = name;
    }
}