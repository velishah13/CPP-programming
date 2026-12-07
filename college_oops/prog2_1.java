import java.util.Scanner;

class distance{
    private int feet;
    private int inches;

    public distance(){
        this.feet = 5;
        this.inches = 5;
    }

    public distance(int feet, int inches){
        this.feet = feet;
        this.inches = inches;
    }

    public distance(int feet){
        this.feet = feet;
        this.inches = 5;
    }

    public distance(distance d){
        this.feet = d.feet;
        this.inches = d.inches;
    }

    public int getFeet(){
        return feet;
    }

    public void setFeet(int feet){
        this.feet = feet;
    }

    public int getInches(){
        return inches;
    }

    public void setInches(int inches){
        this.inches = inches;
    }


    @Override
    public String toString(){
        return "distance{feet=" + feet + ", inches=" + inches + "}";
    }
}


public class prog2_1 {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);

        distance d1 = new distance();
        System.out.println("obj1 - "+d1);

        System.out.println("enter feet for obj2 - ");
        int a = sc.nextInt();
        distance d2 = new distance(a);
        System.out.println("obj2 - "+d2);

        distance d3 = new distance(d2);
        System.out.println("obj3 - "+d3);
    }
}
