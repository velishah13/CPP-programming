import java.util.Scanner;
public class prog11 {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        float temp[] = new float[7];
        float sum = 0;
        for(int i = 0;i<7;i++){
            System.out.println("enter temp of day "+(i+1)+" - ");
            temp[i] = sc.nextFloat();
            sum+=temp[i];
        }
        float avg = sum/7;
        System.out.println("average temperature is - "+avg);

        float high = temp[0];
        float low = temp[0];
        for(int i = 1;i<7;i++){
            if(temp[i]>high){
                high = temp[i];
            }
            if(temp[i]<low){
                low = temp[i];
            }
        }
        System.out.println("highest temperature is - "+high);
        System.out.println("lowest temperature is - "+low);

        int count = 0;
        for(int i = 0;i<7;i++){
            if(temp[i]>avg){
                System.out.println("temperature greater than average is - "+temp[i]);
                count++;
            }
        }
        System.out.println("total days - "+count);
    }
}
