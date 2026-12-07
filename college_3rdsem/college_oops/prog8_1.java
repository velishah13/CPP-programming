import java.util.Scanner;

interface Ride {
    double fare(int km);
}

class Bike implements Ride {
    public double fare(int km) {
        return km * 8;
    }
}

class Auto implements Ride {
    public double fare(int km) {
        return km * 12;
    }
}

class Car implements Ride {
    public double fare(int km) {
        return km * 18;
    }
}

class RideFactory {
    public Ride getRide(String type) {
        if (type.equalsIgnoreCase("Bike")) {
            return new Bike();
        } 
        else if (type.equalsIgnoreCase("Auto")) {
            return new Auto();
        } 
        else if (type.equalsIgnoreCase("Car")) {
            return new Car();
        } 
        else {
            return null;
        }
    }
}

public class prog8_1 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter ride type - ");
        String type = sc.nextLine();

        System.out.print("Enter distance km - ");
        int km = sc.nextInt();

        RideFactory factory = new RideFactory();
        Ride ride = factory.getRide(type);

        if (ride != null) {
            System.out.println("Ride: " + type.substring(0, 1).toUpperCase()
                    + type.substring(1).toLowerCase());
            System.out.println("Fare - Rs " + ride.fare(km));
        } else {
            System.out.println("Invalid ride type");
        }

        sc.close();
    }
}
