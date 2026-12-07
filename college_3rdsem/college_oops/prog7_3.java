class MyBankAccount { 
    int balance = 1000; 
    
    synchronized void withdraw(int amount) { 
        if (balance >= amount) { 
            System.out.println(Thread.currentThread().getName() + " is withdrawing " + amount); 
            balance = balance - amount; 
            System.out.println("Remaining Balance: " + balance); 
        } else { 
            System.out.println(Thread.currentThread().getName() + " : Insufficient Balance"); 
        } 
    } 
} 

class User extends Thread { 
    MyBankAccount b; 
    
    User(MyBankAccount b, String name) { 
        super(name); 
        this.b = b; 
    } 
    
    public void run() { 
        b.withdraw(700); 
    } 
} 

public class prog7_3 { 
    public static void main(String args[]) { 
        MyBankAccount b = new MyBankAccount(); 
        
        User u1 = new User(b, "Veli"); 
        User u2 = new User(b, "Vaishvi"); 
        
        u1.start(); 
        u2.start(); 
    } 
} 
