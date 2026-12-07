import java.util.ArrayList;

interface Subscriber {
    void update(String videoTitle);
}

class User implements Subscriber {
    private String name;

    User(String name) {
        this.name = name;
    }

    public void update(String videoTitle) {
        System.out.println(name + " got notification - "+ videoTitle);
    }
}

class Channel {
    private String name;
    private ArrayList<Subscriber> subscribers = new ArrayList<>();

    Channel(String name) {
        this.name = name;
    }

    void subscribe(Subscriber s) {
        subscribers.add(s);
    }

    void unsubscribe(Subscriber s) {
        subscribers.remove(s);
        System.out.println("Vaishvi unsubscribed");
    }

    void uploadVideo(String title) {
        System.out.println(name + " uploaded - " + title);

        for (Subscriber s : subscribers) {
            s.update(title);
        }
    }
}

public class prog10_1 {
    public static void main(String[] args) {
        Channel channel = new Channel("HelloAll");
        User veli = new User("Veli");
        User vaishvi = new User("Vaishvi");
        channel.subscribe(veli);
        channel.subscribe(vaishvi);
        channel.uploadVideo("Java");
        channel.unsubscribe(vaishvi);
        channel.uploadVideo("Observer Pattern");
    }
}
