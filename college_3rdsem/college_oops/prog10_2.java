import java.util.ArrayList;

interface ScoreObserver {
    void update(int runs, int wickets, double overs);
}

class MobileApp implements ScoreObserver {
    public void update(int runs, int wickets, double overs) {
        System.out.println("Mobile App - India " + runs + "/" + wickets + " (" + overs + " overs)");
    }
}

class TVDisplay implements ScoreObserver {
    public void update(int runs, int wickets, double overs) {
        System.out.println("TV Display - India " + runs + "/" + wickets + " (" + overs + " overs)");
    }
}

class Website implements ScoreObserver {
    public void update(int runs, int wickets, double overs) {
        System.out.println("Website - India " + runs + "/" + wickets + " (" + overs + " overs)");
    }
}

class ScoreBoard {
    private ArrayList<ScoreObserver> observers = new ArrayList<ScoreObserver>();

    void addObserver(ScoreObserver o) {
        observers.add(o);
    }

    void setScore(int runs, int wickets, double overs) {
        for (ScoreObserver o : observers) {
            o.update(runs, wickets, overs);
        }
    }
}

public class prog10_2 {
    public static void main(String[] args) {
        ScoreBoard board = new ScoreBoard();
        board.addObserver(new MobileApp());
        board.addObserver(new TVDisplay());
        board.addObserver(new Website());
        board.setScore(120, 3, 15.2);
    }
}
