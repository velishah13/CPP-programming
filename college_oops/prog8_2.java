interface Notification {
    void send(String to, String msg);
}

class EmailNotification implements Notification {
    public void send(String to, String msg) {
        System.out.println("Email sent to " + to + ": " + msg);
    }
}

class SmsNotification implements Notification {
    public void send(String to, String msg) {
        System.out.println("SMS sent to " + to + ": " + msg);
    }
}

class WhatsAppNotification implements Notification {
    public void send(String to, String msg) {
        System.out.println("WhatsApp sent to " + to + ": " + msg);
    }
}

class NotificationFactory {
    public static Notification getNotification(String type) {
        if (type.equalsIgnoreCase("email")) {
            return new EmailNotification();
        } else if (type.equalsIgnoreCase("sms")) {
            return new SmsNotification();
        } else if (type.equalsIgnoreCase("whatsapp")) {
            return new WhatsAppNotification();
        } else {
            return null;
        }
    }
}

public class prog8_2 {
    public static void main(String[] args) {
        Notification n;

        n = NotificationFactory.getNotification("sms");
        if (n != null) {
            n.send("9876543210", "Your order has been shipped");
        }

        n = NotificationFactory.getNotification("email");
        if (n != null) {
            n.send("abc@gmail.com", "Your order has been shipped");
        }
    }
}

