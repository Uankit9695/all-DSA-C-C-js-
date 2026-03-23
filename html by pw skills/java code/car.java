public class car {
    String model;
    int year;
    public car(){
        this.model="unkown";
        this.year=0;
    }
    public void printdetail(){
        System.out.println("the model of the car is:"+model);
        System.out.println("the year of the car is:"+year);
    }
    public static void main(String []args){
        car c1=new car();
        c1.printdetail();
    }
    
}
