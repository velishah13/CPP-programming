interface PhoneMode {
    void receiveCall();
    void pressModeButton(Phone p);
}

class NormalMode implements PhoneMode {
    public void receiveCall() {
        System.out.println("Incoming call - ring ring");
    }

    public void pressModeButton(Phone p) {
        p.setMode(new VibrateMode());
        System.out.println("Mode changed to vibrate");
    }
}

class VibrateMode implements PhoneMode {
    public void receiveCall() {
        System.out.println("Incoming call - bzzz bzzz");
    }

    public void pressModeButton(Phone p) {
        p.setMode(new SilentMode());
        System.out.println("Mode changed to silent");
    }
}

class SilentMode implements PhoneMode {
    public void receiveCall() {
        System.out.println("Incoming call - (no sound, screen lights up)");
    }

    public void pressModeButton(Phone p) {
        p.setMode(new NormalMode());
        System.out.println("Mode changed to normal");
    }
}

class Phone {
    private PhoneMode mode = new NormalMode();

    void setMode(PhoneMode mode) {
        this.mode = mode;
    }

    void receiveCall() {
        mode.receiveCall();
    }

    void pressModeButton() {
        mode.pressModeButton(this);
    }
}

public class prog10_4 {
    public static void main(String[] args) {
        Phone phone = new Phone();

        phone.receiveCall();

        phone.pressModeButton();
        phone.receiveCall();

        phone.pressModeButton();
        phone.receiveCall();
    }
}
