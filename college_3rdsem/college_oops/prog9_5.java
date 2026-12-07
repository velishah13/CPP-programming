class Inventory {
    void checkStock(String item) {
        System.out.println("Stock available for - " + item);
    }
}

class Payment {
    void pay(double amount) {
        System.out.println("Payment of Rs " + amount + " done");
    }
}

class Delivery {
    void ship(String address) {
        System.out.println("Order shipped to - " + address);
    }
}

class OrderFacade {
    private Inventory inventory;
    private Payment payment;
    private Delivery delivery;

    OrderFacade() {
        inventory = new Inventory();
        payment = new Payment();
        delivery = new Delivery();
    }

    void placeOrder(String item, double amount,
                    String address) {
        inventory.checkStock(item);
        payment.pay(amount);
        delivery.ship(address);

        System.out.println("Order placed successfully");
    }
}

public class prog9_5 {
    public static void main(String[] args) {
        OrderFacade order = new OrderFacade();

        order.placeOrder("Headphones", 1500, "Ahmedabad");
    }
}
