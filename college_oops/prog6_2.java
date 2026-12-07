import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;


public class prog6_2{
    public static void main(String[] args){
        try {
            FileInputStream f1 = new FileInputStream("audio1.mp3");
            FileInputStream f2 = new FileInputStream("audio2.mp3");

            FileOutputStream f3 = new FileOutputStream("merged.mp3");

            int b;
            while ((b = f1.read())!=-1){
                f3.write(b);
            }

            while ((b = f2.read())!=-1){
                f3.write(b);
            }

            f1.close();
            f2.close();
            f3.close();

            System.out.println("audio files merged successfully");
        }
        catch (IOException e) {
            System.out.println(e.getMessage());
        }
    }
}

      