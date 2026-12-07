import java.util.Scanner;

public class prog5 {
    public static void main(String[] args){
        System.out.println("enter number 1 - ");
        Scanner sc = new Scanner(System.in);
        int a = sc.nextInt();
        System.out.println("enter number 2 - ");
        int b = sc.nextInt();
        System.out.println("enter number 3 - ");
        int c = sc.nextInt();
        if(a>b && a>c){
            System.out.println(a+" is greatest");
        }
        else if(b>a && b>c){
            System.out.println(b+" is greatest");
        }
        else{
            System.out.println(c+" is greatest");
        }
    }
}
