import java.util.ArrayList;

interface FoodItem {
    double getPrice();
}

class Item implements FoodItem {
    private String name;
    private double price;

    Item(String name, double price) {
        this.name = name;
        this.price = price;
    }

    public double getPrice() {
        return price;
    }
}

class Combo implements FoodItem {
    private String name;
    private ArrayList<FoodItem> items = new ArrayList<>();

    Combo(String name) {
        this.name = name;
    }

    void add(FoodItem f) {
        items.add(f);
    }

    public double getPrice() {
        double total = 0;

        for (FoodItem f : items) {
            total = total + f.getPrice();
        }

        return total;
    }
}

public class prog9_4 {
    public static void main(String[] args) {
        Item pizza = new Item("Pizza", 300);
        Item coke = new Item("Coke", 60);
        Item fries = new Item("Fries", 80);
        Item juice = new Item("Juice", 50);

        Combo kids = new Combo("Kids Combo");
        kids.add(fries);
        kids.add(juice);

        Combo family = new Combo("Family Combo");
        family.add(pizza);
        family.add(coke);
        family.add(kids);

        System.out.println("Kids Combo price: Rs " + kids.getPrice());
        System.out.println("Family Combo price: Rs " + family.getPrice());
    }
}
