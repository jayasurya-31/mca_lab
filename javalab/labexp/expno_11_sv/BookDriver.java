import java.util.Scanner;
public class BookDriver {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("No of books:"); int n=sc.nextInt(); sc.nextLine();
        Book[] books = new Book[n];
        for(int i=0;i<n;i++){
            System.out.print("Type(1-Lit,2-Fic):"); String c=sc.nextLine();
            System.out.print("Title:"); String t=sc.nextLine();
            System.out.print("Author:"); String a=sc.nextLine();
            System.out.print("Price:"); double p=sc.nextDouble(); sc.nextLine();
            System.out.print("Pub Name:"); String pn=sc.nextLine();
            System.out.print("Pub Addr:"); String pa=sc.nextLine();
            Publisher pub=new Publisher(pn,pa);
            books[i]=c.equals("2")?new Fiction(t,a,p,"Fiction",pub):new Literature(t,a,p,"Literature",pub);
        }
        System.out.print("Display(1-Lit,2-Fic):"); int ch=sc.nextInt();
        for(Book b:books){
            if(ch==1 && b instanceof Literature) b.display();
            else if(ch==2 && b instanceof Fiction) b.display();
        }
    }
}

/* 
## Class Diagram
```
+------------------+          +-------------------+
|   Publisher      |          |      Book         |
+------------------+          +-------------------+
| name             |◄-------->| title             |
| address          |  has-a   | author            |
+------------------+          | price             |
| display()        |          | category          |
+------------------+          | pub               |
                              +-------------------+
                              | display()         |
                              +-------------------+
                                       ▲
                    ┌──────────────────┴──────────────┐
                    │                                 │
          +------------------+            +------------------+
          |    Literature    |            |     Fiction      |
          +------------------+            +------------------+
          | (inherits Book)  |            | (inherits Book)  |
          +------------------+            +------------------+
          | display()        |            | display()        |
          +------------------+            +------------------+
```

---
*/


