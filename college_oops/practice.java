public class practice{
    private int rollno;
    private String name;
    private int sem;

    practice(){//default constructor
        /*this.rollno = 0;
        this.name = "xyz";*/
        //this(0,"xyz");//default constructor making call to another constructor 1
        this(0);
        System.out.println("object created");
    }

    practice(int rollno){
        //this.rollno = rollno; local variable
        //this(0, "xyz");
        this(rollno, "xyz");
        System.out.println("constructor 1");
    }

    practice(int rollno, String name){
        this.rollno = rollno;
        this.name = name;
        System.out.println("constructor 2");
    }
}


