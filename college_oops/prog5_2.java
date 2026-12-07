import java.util.Scanner;

class prog5_2{

    static void checkNumber(int num){

        if (num % 2 != 0){
            throw new NumberFormatException("number is odd");
        }

        System.out.println("number is even");
    }

    public static void main(String[] args){

        Scanner sc = new Scanner(System.in);

        System.out.print("enter a number - ");
        int num = sc.nextInt();

        try {
            checkNumber(num);
        }
        catch (NumberFormatException e){
            System.out.println("NumberFormatException - " + e.getMessage());
        }

    }
}