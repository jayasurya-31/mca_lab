
public class Student {
    String name;
    int age;
    int rank;

    Student(String name,int age,int rank){
        this.name = name;
        this.age = age;
        this.rank = rank;
    }
    public String toString(){
        return "Name: "+name+", Age :"+age+", Rank :"+rank;
    }
}

