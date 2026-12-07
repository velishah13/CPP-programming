import java.util.Scanner;

class distance{
    private int feet;
    private int inches;

    public distance(){
        this.feet = 0;
        this.inches = 0;
    }

    public distance(int feet, int inches){
        this.feet = feet;
        this.inches = inches;
    }

    public int get_feet(){
        return this.feet;
    }

    public void set_feet(int feet){
        this.feet = feet;
    }

    public int get_inches(){
        return this.inches;
    }

    public void set_inches(int inches){
        this.inches = inches;
    }

    @Override
    public String toString(){
        StringBuilder sb = new StringBuilder();
        sb.append("distance{");
        sb.append("feet=").append(feet);
        sb.append(", inches=").append(inches);
        sb.append('}');
        return sb.toString();
    }


}

public class prog13 {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);

        System.out.println("enter details for distance 1 - ");
        System.out.print("enter feet: - ");
        int f1 = sc.nextInt();
        System.out.print("enter inches(less than 12) - ");
        int i1 = sc.nextInt();

        distance d1 = new distance();
        d1.set_feet(f1);
        d1.set_inches(i1);
        System.out.println("object 1 -  " + d1);
        System.out.println("distance 1 is - "+d1.get_feet()+" feet and "+d1.get_inches()+" inches");

    }
}
