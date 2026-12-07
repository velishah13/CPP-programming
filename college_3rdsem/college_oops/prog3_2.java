final class BankRules {
    public void displayRules() {
        System.out.println("Bank Rule - Maintain a minimum balance to avoid penalties.");
    }
}

abstract class BankAccount {
    String accountNumber;
    String customerName;
    double balance;

    final String BANK_NAME = "XYZ Bank";

    public BankAccount(String accountNumber, String customerName, double balance) {
        this.accountNumber = accountNumber;
        this.customerName = customerName;
        this.balance = balance;

    }

    public final void displayBankInformation() {
        System.out.println("Welcome to " + BANK_NAME);
    }

    public void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            System.out.println("Deposited - " + amount + " New Balance - " + balance);
        } else {
            System.out.println("Invalid deposit amount");
        }
    }

    public void displayAccountDetails() {
        System.out.println("Account Number - " + accountNumber);
        System.out.println("Customer Name - " + customerName);
        System.out.println("Current Balance - rs" + balance);
    }

    public abstract void calculateInterest();
}

class SavingsAccount extends BankAccount {
    double interestRate;

    public SavingsAccount(String accountNumber, String customerName, double balance, double interestRate) {
        super(accountNumber, customerName, balance);
        this.interestRate = interestRate;
    }

    @Override
    public void calculateInterest() {
        double interest = balance * interestRate / 100;
        System.out.println("Calculated Savings Interest - rs" + interest);
    }

    public void displaySavingsAccountDetails() {
        super.displayAccountDetails();
        System.out.println("Interest Rate - " + interestRate + "%");
    }
}

class PremiumSavingsAccount extends SavingsAccount {
    double cashbackPercentage;

    public PremiumSavingsAccount(String accountNumber, String customerName, double balance, double interestRate, double cashbackPercentage) {
        super(accountNumber, customerName, balance, interestRate);
        this.cashbackPercentage = cashbackPercentage;
    }

    @Override
    public void calculateInterest() {
        double premiumRate = interestRate + 1; 
        double interest = balance * premiumRate / 100;
        System.out.println("Calculated Premium Savings Interest (with 1% bonus)- rs" + interest);
    }

    public void calculateCashback(double amount) {
        double cashback = amount * cashbackPercentage / 100;
        System.out.println("Cashback earned on transaction of rs" + amount + "- rs" + cashback);
    }
}

public class prog3_2 {
    public static void main(String[] args) {
        SavingsAccount savings = new SavingsAccount("A1001", "ABC", 5000, 4);
        savings.displaySavingsAccountDetails();
        savings.deposit(1500);
        savings.calculateInterest();
        System.out.println();


        PremiumSavingsAccount premium = new PremiumSavingsAccount("B1002", "PQR", 12000, 4, 2.5);
        premium.displayAccountDetails(); 
        premium.deposit(3000);
        premium.calculateInterest(); 
        premium.calculateCashback(500);
        System.out.println();


        savings.displayBankInformation();
        premium.displayBankInformation();
        
        System.out.println();
        BankRules rules = new BankRules();
        rules.displayRules();
    }
}

