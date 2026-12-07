class Lights {
    void on() {
        System.out.println("Lights ON");
    }

    void off() {
        System.out.println("Lights OFF");
    }
}

class Fan {
    void on() {
        System.out.println("Fan ON");
    }

    void off() {
        System.out.println("Fan OFF");
    }
}

class AirConditioner {
    void on() {
        System.out.println("AC ON");
    }

    void off() {
        System.out.println("AC OFF");   
    }
}

class DoorLock {
    void lock() {
        System.out.println("Door LOCKED");
    }

    void unlock() {
        System.out.println("Door UNLOCKED");
    }
}

class Alarm {
    void on() {
        System.out.println("Alarm ON");
    }

    void off() {
        System.out.println("Alarm OFF");
    }
}

class SmartHomeFacade {
    private Lights lights = new Lights();
    private Fan fan = new Fan();
    private AirConditioner ac = new AirConditioner();
    private DoorLock door = new DoorLock();
    private Alarm alarm = new Alarm();

    void leaveHome() {
        System.out.println("Leaving home");

        lights.off();
        fan.off();
        ac.off();
        door.lock();
        alarm.on();
    }

    void arriveHome() {
        System.out.println("Arriving home");

        alarm.off();
        door.unlock();
        lights.on();
        fan.on();
    }
}

public class prog9_6 {
    public static void main(String[] args) {
        SmartHomeFacade home = new SmartHomeFacade();

        home.leaveHome();
        home.arriveHome();
    }
}
