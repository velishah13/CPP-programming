
import java.util.Scanner;

public class test9 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String s = sc.nextLine();
        int len = s.length();
        for(int i = 0;i<len;i++){
            for(int j = 0;j<len-i-1;j++){
                System.out.print(" ");
            }
            for(int j = 0;j<=i;j++){
                char a = s.charAt(j);
                System.out.print(a+" ");
            }
            System.out.println();
        }
    }
}

