import java.io.FileReader;
import java.io.FileWriter;
import java.io.IOException;

public class prog6_1{
    public static void main(String[] args){

        try{
            FileReader fr = new FileReader("source.txt");
            FileWriter fw = new FileWriter("destination.txt");
            int ch;
            while ((ch = fr.read()) != -1) {
                fw.write(ch);
            }
            fr.close();
            fw.close();
            System.out.println("Files copied successfully");
        }
        catch (IOException e){
            System.out.println("Error - "+ e.getMessage());
        }
    }
}

