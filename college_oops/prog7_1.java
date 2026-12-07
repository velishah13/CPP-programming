class eventhread extends Thread{
    public void run(){
        for(int i=1;i<=20;i++){
            if(i%2==0){
                System.out.println("even: "+i);
            }
        }
    }
}

class oddthread extends Thread{
    public void run(){
        for(int i=1;i<=20;i++){
            if(i%2!=0){
                System.out.println("odd: "+i);
            }
        }
    }
}

public class prog7_1{
    public static void main(String []args){
        eventhread e=new eventhread();
        oddthread o=new oddthread();
        
        e.start();
        o.start();
    }
}

