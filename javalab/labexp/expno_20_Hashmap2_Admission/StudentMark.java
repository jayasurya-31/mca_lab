import java.util.HashMap;
public class StudentMark{
    public static void addStudent(HashMap<String,Student> map,String adno, String name,int age,int rank){
        map.put(adno,new Student(name,age,rank));
    }
    public static void searchStudent(HashMap<String,Student> map,String adno){
        if(map.containsKey(adno)){
            System.out.println(map.get(adno));
        }else{
        System.out.println("student not found");
        }
    }
    public static void updateStudent(HashMap<String,Student>map,String adno,String name,int age,int rank){
        if(map.containsKey(adno)){
            map.put(adno,new Student(name,age,rank));
            System.out.println("Updated sucessfully");
        }else{
            System.out.println("Student not found");
        }
    }
    public static void removeStudent(HashMap<String,Student> map,String adno){
        if(map.containsKey(adno)){
            map.remove(adno);
            System.out.println("Removed successfully");
        }else{
            System.out.println("Student not found");
        }
    }
    public static void display(HashMap<String,Student> map){
        System.out.println("\nStudent Records: ");
        for(String key : map.keySet()){
            System.out.println(key + "->"+map.get(key));
        }

    }
}
