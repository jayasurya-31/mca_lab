import java.util.Scanner;
public class ResultDriver {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Name:"); String n=sc.nextLine();
        System.out.print("Roll:"); String r=sc.nextLine();
        System.out.print("Academic Score:"); double a=sc.nextDouble();
        System.out.print("Sports Score:"); double s=sc.nextDouble();
        Result res = new Result(n,r,a,s);
        res.display();
        sc.close();
    }
}/* 
```

---

## Class Diagram
```
+------------------+       +------------------+
|    Student       |       |     Sports       |
+------------------+       +------------------+
| name             |       | sports           |
| rollno           |       +------------------+
| academic         |       | displaySports()  |
+------------------+       +------------------+
| displayStudent() |               ▲
+------------------+               │
         ▲                         │
         └──────────┬──────────────┘
                    │  extends both
          +------------------+
          |     Result       |
          +------------------+
          | (inherits all)   |
          +------------------+
          | display()        |
          +------------------+
```

> **Note:** Java doesn't support multiple inheritance with classes. Since the question asks `Result` to inherit both `Student` and `Sports`, the standard solution is to **extend Student** and **include Sports fields directly** in Result. This is the accepted approach for such exam questions.

---

## Sample Input / Output

**Input:**
```
Name:Arun
Roll:101
Academic Score:85.0
Sports Score:90.0
```

**Output:**
```
Name:Arun
Roll:101
Academic Score:85.0
Sports Score:90.0
Total:175.0*/