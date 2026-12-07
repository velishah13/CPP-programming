interface Payment{
    void makePayment(double amount);
    void generateReceipt();
    void displayPaymentDetails();
}

class CreditCardPayment implements Payment{

    public void makePayment(double amount){
        System.out.println("Payment of rs " + amount + " made using credit card");
    }

    public void generateReceipt(){
        System.out.println("Credit card receipt generated.");
    }

    public void displayPaymentDetails(){
        System.out.println("Payment method - credit card");
    }
}

class UPIPayment implements Payment{

    public void makePayment(double amount) {
        System.out.println("Payment of rs " + amount + " made using UPI");
    }

    public void generateReceipt() {
        System.out.println("UPI receipt generated");
    }

    public void displayPaymentDetails() {
        System.out.println("Payment method - UPI");
    }
}

class NetBankingPayment implements Payment {

    public void makePayment(double amount) {
        System.out.println("Payment of rs " + amount + " made using net banking.");
    }

    public void generateReceipt() {
        System.out.println("Net banking receipt generated.");
    }

    public void displayPaymentDetails() {
        System.out.println("Payment method - net banking");
    }
}

public class prog4_1 {
    public static void main(String[] args) {

        Payment p;

        p = new CreditCardPayment();
        p.displayPaymentDetails();
        p.makePayment(5000);
        p.generateReceipt();

        System.out.println();

        p = new UPIPayment();
        p.displayPaymentDetails();
        p.makePayment(1500);
        p.generateReceipt();

        System.out.println();

        p = new NetBankingPayment();
        p.displayPaymentDetails();
        p.makePayment(3000);
        p.generateReceipt();
    }
}