import java.util.HashMap;

public class StudentMark {

    public static void addStudent(HashMap<Integer , Integer> map , int roll, int marks){
        map.put(roll, marks);
    }

    public static void searchStudent(HashMap<Integer,Integer> map, int roll){
        if (map.containsKey(roll)){
            System.out.println("Marks: " + map.get(roll));
        } else {
            System.out.println("Student not found");
        }
    }

    public static void updateStudent(HashMap<Integer,Integer> map,int roll,int marks){
        if(map.containsKey(roll)){
            map.put(roll, marks);
            System.out.println("Updated successfully");
        } else {
            System.out.println("Student not found");
        }
    }

    public static void removeStudent(HashMap<Integer,Integer> map,int roll){
        if(map.containsKey(roll)){
            map.remove(roll);
            System.out.println("Removed successfully");
        } else {
            System.out.println("Student not found");
        }
    }

    public static void display(HashMap<Integer,Integer> map){
        System.out.println("Student Records:");
        for(Integer roll: map.keySet()){
            System.out.println("Roll No: " + roll + " Marks: " + map.get(roll));
        }
    }
}