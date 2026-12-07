interface CelsiusSensor {
    double getCelsius();
}

class FahrenheitSensor {
    double getFahrenheit() {
        return 98.6;
    }
}

class SensorAdapter implements CelsiusSensor {
    private FahrenheitSensor sensor;

    SensorAdapter(FahrenheitSensor sensor) {
        this.sensor = sensor;
    }

    public double getCelsius() {
        double f = sensor.getFahrenheit();
        return (f - 32) * 5 / 9;
    }
}

public class prog9_1 {
    public static void main(String[] args) {
        FahrenheitSensor sensor = new FahrenheitSensor();
        System.out.println("Sensor reading - " + sensor.getFahrenheit() + " F");
        CelsiusSensor adapter = new SensorAdapter(sensor);
        System.out.println("Shown in app: " + adapter.getCelsius() + " C");

    }
}

