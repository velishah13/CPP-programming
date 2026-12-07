import java.util.Scanner;
public class prog7 {
    public static void main(String[] args){
        System.out.println("enter sentence - ");
        Scanner sc = new Scanner(System.in);
        String s = sc.nextLine();
        String words[] = s.split(" ");
        int count = 0;
        for(String word:words){
            if(word.charAt(0)>='A' && word.charAt(0)<='Z'){
                count++;
            }
        }
        
        System.out.println("Number of words starting with a capital letter: " + count);
        sc.close();
    }
}
