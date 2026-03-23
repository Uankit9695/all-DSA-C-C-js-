public class rectange {
    int lenght;
    int biright;
    int area;
    public rectange(int lenght, int bright){
        this.lenght=lenght;
        this.biright=bright;
    }
    public void gatedata(){
        area=lenght*biright;
    }
    public void areaofrectange(){
        System.out.println(area);

    }
    public static void main(String[] args) {
        rectange r1=new rectange(4, 5);
        r1.gatedata();
        r1.areaofrectange();
    }
}
