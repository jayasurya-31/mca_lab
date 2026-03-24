count_lines() {
  for file in *
  do
    [ -f "$file" ] && echo "$file : $(wc -l < $file)"
  done
}

count_lines
