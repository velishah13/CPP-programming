
import java.util.Scanner;

public class prog8{
    public static void main(String[] args){

        Scanner sc = new Scanner(System.in);
        int a_count = 0;
        int e_count = 0;
        int i_count = 0;
        int o_count = 0;
        int u_count = 0;

        System.out.println("type quit to exit");

        while (true) {
            System.out.print("\nEnter a sentence - ");
            String s = sc.nextLine();
            if (s.equalsIgnoreCase("quit")){
                break;
            }

            int len = s.length();

            for(int i = 0;i<len;i++){

                char ch = s.charAt(i);

                if(ch=='a'||ch=='A'){
                    a_count++;
                }
                else if(ch=='e'||ch=='E'){
                    e_count++;
                }

                else if(ch=='i'||ch=='I'){
                    i_count++;
                }

                else if(ch=='o'||ch=='O'){
                    o_count++;
                }

                else if(ch=='u'||ch=='U'){
                    u_count++;
                }



    }
            
    
}

       System.out.println("A -" + a_count);
       System.out.println("E -" + e_count);
       System.out.println("I - " + i_count);
       System.out.println("O - " + o_count);
       System.out.println("U - " + u_count); 
        
        sc.close();

    }
}
