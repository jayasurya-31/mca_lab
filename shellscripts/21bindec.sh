read -p "Enter choice (1:Bin->Dec, 2:Dec->Bin): " ch

if [ $ch -eq 1 ]; then
  read -p "Enter binary: " bin
  echo "Decimal: $((2#$bin))"
else
  read -p "Enter decimal: " dec
  echo "Binary: $(echo "obase=2;$dec" | bc)"
fi
