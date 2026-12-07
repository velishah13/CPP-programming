public class prog4 {
    public static void main(String[] args){
        float m1 = 98, m2 = 90, m3 = 67, m4 = 89, m5 = 99, m6 = 77;
        System.out.println("marks - "+m1);        
        System.out.println("marks - "+m2);
        System.out.println("marks - "+m3);
        System.out.println("marks - "+m4);
        System.out.println("marks - "+m5);
        System.out.println("marks - "+m6);        
        float total = (m1+m2+m3+m4+m5+m6);
        float percent = (total/600)*100;
        System.out.println("percentage is - "+percent);
    }
}
