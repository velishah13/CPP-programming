
class vehicle{
    private int tyre;
    private int engine_no;
    private String colour;
    private String rto_name;

    private static int count = 0;

    public vehicle(int tyre, int engine_no, String colour){
        this.tyre = tyre;
        this.engine_no = engine_no;
        this.colour = colour;
    }

    {   rto_name = "Ahmedabad";
        count++;
        System.out.println("object created count - "+count);
    }

    public String getrto_name(){
        return rto_name;
    }

    public void setrto_name(String rto_name){
        this.rto_name = rto_name;
    }

    @Override
    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("vehicle{");
        sb.append("tyre=").append(tyre);
        sb.append(", engine_no=").append(engine_no);
        sb.append(", colour=").append(colour);
        sb.append(", rto_name=").append(rto_name);
        sb.append('}');
        return sb.toString();
    }

}

public class prog2_2 {
    public static void main(String[] args){

        vehicle v1 = new vehicle(4,101,"black");
        vehicle v2 = new vehicle(2,102,"white");
        vehicle v3 = new vehicle(3,103,"yellow");

        v3.setrto_name("gandhinagar");

        System.out.println(v1.toString());
        System.out.println(v2.toString());
        System.out.println(v3.toString());
        
    }
}
