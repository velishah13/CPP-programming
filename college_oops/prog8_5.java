class Burger {
    private String type;
    private boolean cheese;
    private boolean extraPatty;
    private boolean fries;

    private Burger(Builder b) {
        type = b.type;
        cheese = b.cheese;
        extraPatty = b.extraPatty;
        fries = b.fries;
    }

    static class Builder {
        private String type;
        private boolean cheese;
        private boolean extraPatty;
        private boolean fries;

        Builder(String type) {
            this.type = type;
        }

        Builder addCheese() {
            cheese = true;
            return this;
        }

        Builder addExtraPatty() {
            extraPatty = true;
            return this;
        }

        Builder addFries() {
            fries = true;
            return this;
        }

        Burger build() {
            return new Burger(this);
        }
    }

    double getPrice() {
        double price = 120;

        if (cheese)
            price += 20;

        if (extraPatty)
            price += 50;

        if (fries)
            price += 60;

        return price;
    }

    public String toString() {
        String s = type;

        if (cheese)
            s += " + Cheese";

        if (extraPatty)
            s += " + Extra Patty";

        if (fries)
            s += " + Fries";

        return s + "\nTotal: Rs " + getPrice();
    }
}

public class prog8_5 {
    public static void main(String[] args) {
        Burger b = new Burger.Builder("Veg Burger").addCheese().addFries().build();
        System.out.println(b);
    }
}
