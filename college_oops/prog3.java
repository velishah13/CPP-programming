import java.util.Scanner;

public class prog3 {
    public static void main(String[] args){
        System.out.println("enter number 1 - ");
        Scanner sc = new Scanner(System.in);
        int a = sc.nextInt();
        System.out.println("enter number 2 - ");
        int b = sc.nextInt();
        System.out.println("sum - "+(a+b));
        System.out.println("difference - "+(a-b));
        System.out.println("product - "+(a*b));
        System.out.println("quotient - "+(a/b));
        sc.close();
    }
}
