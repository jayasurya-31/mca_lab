fib_iter() {
  n=$1
  a=0
  b=1
  for ((i=0;i<n;i++))
  do
    temp=$a
    a=$b
    b=$((temp + b))
  done
  echo $a
}

fib_rec() {
  n=$1
  if [ $n -le 1 ]; then
    echo $n
  else
    echo $(( $(fib_rec $((n-1))) + $(fib_rec $((n-2))) ))
  fi
}

read -p "Enter n: " n
echo "Iterative: $(fib_iter $n)"
echo "Recursive: $(fib_rec $n)"
