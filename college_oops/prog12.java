import java.util.Scanner;

public class prog12 {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        int rowA = 3;
        int colA = 3;
        int rowB = 3;
        int colB = 3;

        int [][] matrixA = new int[rowA][colA];
        int [][] matrixB = new int[rowB][colB];
        int [][] product = new int[rowA][colB];

        System.out.println("enter elements of A - ");
        for(int i = 0;i<3;i++){
            for(int j = 0;j<3;j++){
                System.out.println("element - "+i+" "+j);
                matrixA[i][j] = sc.nextInt();
            }
        }

        System.out.println("enter elements of B - ");
        for(int i = 0;i<3;i++){
            for(int j = 0;j<3;j++){
                System.out.println("element - "+i+" "+j);
                matrixB[i][j] = sc.nextInt();
            }
        }


        for(int i = 0;i<3;i++){
            for(int j = 0;j<3;j++){
                for(int k = 0;k<3;k++){
                    product[i][j]+=matrixA[i][k]*matrixB[k][j];
                }
            }
        }

        System.out.println("product - ");
        for(int i = 0;i<3;i++){
            for(int j = 0;j<3;j++){
                System.out.print(product[i][j]+" \t");
            }
            System.out.print("\n");
            
        }
    }
}
