class Account {
    int balance;

    public Account(int balance) {
        this.balance = balance;
    }

    synchronized void withdraw(int amount){
        if(balance>=amount){
            System.out.println(Thread.currentThread().getName()+" is withdrawing "+amount);
            
            balance=balance-amount;
            System.out.println("Remaining Balance: "+balance);
        }
        else{
            System.out.println(Thread.currentThread().getName()+" can't withdraw.. insufficient balance");
        }
    }
}

class user extends Thread{
    Account ac;
    int amount;
    
    user(Account ac,int amount){
        this.ac=ac;
        this.amount=amount;
    }
    
    public void run(){
        ac.withdraw(amount);
    }
}

class prog7_3alt{
    public static void main(String []args){
        Account obj=new Account(1000);
        
        user u1=new user(obj,100);
        user u2=new user(obj,200);
        
        u1.start();
        u2.start();
    }
}
