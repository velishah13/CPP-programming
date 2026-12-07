
import java.util.Scanner;
public class prog6{
    public static void main(String[] args){
        System.out.println("Hello World!");

        System.out.print("\nEnter a sentence - ");
        
    
    Scanner sc = new Scanner(System.in);
    String s = sc.nextLine();
    

    int a = s.length();

    int v_count = 0;
    int c_count = 0;
    

    for(int i = 0;i<a;i++){
        char ch = s.charAt(i);
        if(ch == 'a'||ch == 'e'||ch == 'i'||ch == 'o'||ch == 'u'||ch == 'A'||ch == 'E'||ch == 'I'||ch == 'O'||ch == 'U'){
            v_count++;
        }

        else if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z')){
                c_count++;

    }


    }
    System.out.println("vowel count - " + v_count);
    System.out.println("\nconsonant count - " + c_count);
    sc.close();

    }
    
}
