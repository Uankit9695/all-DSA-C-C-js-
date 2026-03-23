import java.io.FileOutputStream;
import java.io.IOException;
import java.io.ObjectOutputStream;

public class Seriliz {
    public static void main(String[] args) {
        try{
            Student student=new Student("Ankit",18);
            FileOutputStream fos=new FileOutputStream("obj.txt");
            ObjectOutputStream oos=new ObjectOutputStream(fos);
            oos.writeObject(student);
            fos.close();
            oos.close();
            System.out.println("txt file is created in the pc.");
        }
        catch(IOException exception)
        {
            exception.printStackTrace();
        }
    }
    
}
