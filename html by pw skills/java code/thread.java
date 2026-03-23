import java.io.IOException;

class thread1 extends Thread{
    public void run(){
        int i=0;
        while(i<10){
            System.out.println("hello");
            i++;
            i++;
            try{
                Thread.sleep(1000);
            }
            catch(Exception e){
                System.out.println(e);
            }

        }
    }
}
class thread2 extends Thread{
    public void run(){
        int i=0;
        while(i<10){
            System.out.println("hii");
            i++;
            try{
                Thread.sleep(1000);
            }
            catch(Exception e){
                System.out.println(e);
            }

        }
    }
}


public class thread {
    public static void main(String[] args) {
        thread1 t1=new thread1();
        thread2 t2=new thread2();
        t1.start();
        t2.start();
        t1.getId();
        t2.getId();
        
    }
    
}
