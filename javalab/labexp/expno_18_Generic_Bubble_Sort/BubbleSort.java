package Program18;
class BubbleSort<T extends Comparable<T>>{
    void bubblesort(T[] arr){
        for(int i=0 ; i<arr.length-1 ; i++){
            for(int j=0 ; j<arr.length-i-1 ; j++){
                if(arr[j].compareTo(arr[j+1]) > 0){
                    T temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }
        }
    }
    void display(T[] arr){
        for (T i : arr) {
            System.out.print(i + " ");
        }
        System.out.println();
    }
}