import java.util.ArrayList;

interface Item {
    int getSize();
    void show(String indent);
}

class File implements Item {
    private String name;
    private int size;

    File(String name, int size) {
        this.name = name;
        this.size = size;
    }

    public int getSize() {
        return size;
    }

    public void show(String indent) {
        System.out.println(indent + name + " (" + size + " KB)");
    }
}

class Folder implements Item {
    private String name;
    private ArrayList<Item> items = new ArrayList<>();

    Folder(String name) {
        this.name = name;
    }

    void add(Item i) {
        items.add(i);
    }

    public int getSize() {
        int total = 0;

        for (Item i : items) {
            total = total + i.getSize();
        }

        return total;
    }

    public void show(String indent) {
        System.out.println(indent + name);

        for (Item i : items) {
            i.show(indent + "   ");
        }
    }
}

public class prog9_3 {
    public static void main(String[] args) {
        Folder college = new Folder("College");
        Folder notes = new Folder("Notes");

        File java = new File("Java.pdf", 500);
        File dbms = new File("DBMS.pdf", 300);
        File photo = new File("Photo.jpg", 200);

        notes.add(java);
        notes.add(dbms);

        college.add(notes);
        college.add(photo);

        college.show("");
        System.out.println("Total size of College - " + college.getSize() + " KB");
    }
}
