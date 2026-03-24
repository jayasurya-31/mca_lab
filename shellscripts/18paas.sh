read -s -p "Enter password: " pass
echo s

if [[ ${#pass} -lt 8 ]]; then
  echo "Minimum 8 characters required"
elif [[ ! $pass =~ [A-Z] ]]; then
  echo "Must contain uppercase"
elif [[ ! $pass =~ [a-z] ]]; then
  echo "Must contain lowercase"
elif [[ ! $pass =~ [0-9] ]]; then
  echo "Must contain digit"
elif [[ ! $pass =~ [^a-zA-Z0-9] ]]; then
  echo "Must contain special character"
else
  echo "Password valid"
fi
