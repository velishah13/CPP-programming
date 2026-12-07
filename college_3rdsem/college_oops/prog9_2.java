interface TypeCCharger {
    void chargeTypeC();
}

class MicroUsbCharger {
    void chargeMicroUsb() {
        System.out.println("Charging with Micro-USB charger");
    }
}

class MicroUsbToTypeCAdapter implements TypeCCharger {
    private MicroUsbCharger charger;

    MicroUsbToTypeCAdapter(MicroUsbCharger charger) {
        this.charger = charger;
    }

    public void chargeTypeC() {
        System.out.println("Adapter converts Type-C request to Micro-USB");
        charger.chargeMicroUsb();
    }
}

class Phone {
    void charge(TypeCCharger c) {
        System.out.println("Phone asks for Type-C charging");
        c.chargeTypeC();
    }
}

public class prog9_2 {
    public static void main(String[] args) {
        MicroUsbCharger oldCharger = new MicroUsbCharger();

        TypeCCharger adapter =
            new MicroUsbToTypeCAdapter(oldCharger);

        Phone phone = new Phone();
        phone.charge(adapter);
    }
}

