arr=(10 20 30 40 50 60 70 80 90 100)

sum=0
for i in "${arr[@]}"
do
  sum=$((sum + i))
done

avg=$((sum / ${#arr[@]}))
echo "Sum = $sum"
echo "Average = $avg"

echo "Largest = $(printf "%s\n" "${arr[@]}" | sort -n | tail -1)"
echo "Smallest = $(printf "%s\n" "${arr[@]}" | sort -n | head -1)"

unset arr[2]
arr+=("200")

echo "Updated array: ${arr[@]}"
