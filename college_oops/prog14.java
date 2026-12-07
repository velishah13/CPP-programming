import java.util.Scanner;
public class prog14 {

    public static void findArea(double r){
        double area = 3.14*r*r; 
        System.out.println("area of cirlce - "+area);
    }

    public static void findArea(int l){
        int area = l*l;
        System.out.println("area of square - "+area);
    }

    public static void findArea(int a, int b){
        int area = a*b;
        System.out.println("area of rectangle - "+area);
    }

    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);

        System.out.println("enter radius of circle - ");
        double r = sc.nextDouble();
        prog14.findArea(r);

        System.out.println("enter length of square - ");
        int l = sc.nextInt();
        prog14.findArea(l);

        System.out.println("enter length of rectangle - ");
        int a = sc.nextInt();
        System.out.println("enter breadth of rectangle - ");
        int b = sc.nextInt();
        prog14.findArea(a,b);
    }
}
