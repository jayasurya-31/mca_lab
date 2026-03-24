arr=(5 3 8 1 9)

for ((i=1;i<${#arr[@]};i++))
do
  key=${arr[i]}
  j=$((i-1))

  while [ $j -ge 0 ] && [ ${arr[j]} -lt $key ]
  do
    arr[$((j+1))]=${arr[j]}
    j=$((j-1))
  done

  arr[$((j+1))]=$key
done

echo "Sorted array: ${arr[@]}"
