import java.util.Scanner;
public class BillDriver {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        System.out.print("Order No:"); String o=sc.nextLine();
        System.out.print("Date:"); String d=sc.nextLine();
        System.out.print("No of Products:"); int n=sc.nextInt(); sc.nextLine();
        Product[] p=new Product[n];
        double net=0;
        for(int i=0;i<n;i++){
            System.out.print("ID:"); int id=sc.nextInt(); sc.nextLine();
            System.out.print("Name:"); String nm=sc.nextLine();
            System.out.print("Qty:"); int q=sc.nextInt();
            System.out.print("Price:"); double pr=sc.nextDouble(); sc.nextLine();
            p[i]=new Product(id,nm,q,pr);
            net+=p[i].calculate();
        }
        System.out.println("---BILL---");
        System.out.println("Order:"+o+" Date:"+d);
        System.out.println("ID\tName\tQty\tPrice\tTotal");
        for(Product x:p)
            System.out.println(x.id+"\t"+x.name+"\t"+x.qty+"\t"+x.price+"\t"+x.calculate());
        System.out.println("Net:"+net);
        sc.close();
    }
}/* 
```

---

## Class Diagram
```
      «interface»
     +-----------+
     |   Bill    |
     +-----------+
     |calculate()|
     +-----------+
           ▲
       implements
     +-----------+
     |  Product  |
     +-----------+
     | id, name  |
     | qty, price|
     +-----------+
     |calculate()|
     +-----------+
```

---

## Sample 1 — Single Product

**Input:**
```
Order No:101
Date:22/02/2026
No of Products:1
ID:1
Name:Pen
Qty:5
Price:10.0
```
**Output:**
```
---BILL---
Order:101 Date:22/02/2026
ID  Name  Qty  Price  Total
1   Pen   5    10.0   50.0
Net:50.0
```

---

## Sample 2 — Two Products

**Input:**
```
Order No:102
Date:22/02/2026
No of Products:2
ID:1
Name:Book
Qty:3
Price:50.0
ID:2
Name:Bag
Qty:1
Price:200.0
```
**Output:**
```
---BILL---
Order:102 Date:22/02/2026
ID  Name  Qty  Price  Total
1   Book  3    50.0   150.0
2   Bag   1    200.0  200.0
Net:350.0
```

---

## Sample 3 — Three Products

**Input:**
```
Order No:103
Date:22/02/2026
No of Products:3
ID:1
Name:Pen
Qty:10
Price:5.0
ID:2
Name:Book
Qty:2
Price:80.0
ID:3
Name:Box
Qty:4
Price:25.0
```
**Output:**
```
---BILL---
Order:103 Date:22/02/2026
ID  Name  Qty  Price  Total
1   Pen   10   5.0    50.0
2   Book  2    80.0   160.0
3   Box   4    25.0   100.0
Net:310.0*/