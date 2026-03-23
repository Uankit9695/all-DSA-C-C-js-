import java.io.FileInputStream;
import java.io.IOException;
import java.io.ObjectInputStream;

public class Deserilize {
    public static void main(String[] args) {
        try{

            FileInputStream fis= new FileInputStream("obj.txt");
            ObjectInputStream ois=new ObjectInputStream(fis);
            Student student=(Student) ois.readObject();
            System.out.println(student.getName());
            System.out.println(student.getAge());

        }
        catch(ClassNotFoundException ex)
        {
            ex.printStackTrace();
        }
        catch(IOException ex)
        {
            ex.printStackTrace();
        }
    }
    
}
