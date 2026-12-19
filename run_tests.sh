#!/bin/sh
# Compile every solution with gcc and compare its output on the sample input.
pass=0; fail=0
for d in [0-9][0-9]-*/; do
  d=${d%/}
  gcc -Wall -Wextra -std=c11 -o "/tmp/hr_$d" "$d/solution.c" -lm || { echo "BUILD FAIL  $d"; fail=$((fail+1)); continue; }
  if "/tmp/hr_$d" < "$d/input.txt" | sed 's/[[:space:]]*$//' | diff -q - "$d/expected_output.txt" >/dev/null 2>&1 \
     || [ "$("/tmp/hr_$d" < "$d/input.txt" | sed 's/[[:space:]]*$//')" = "$(sed 's/[[:space:]]*$//' "$d/expected_output.txt")" ]; then
    echo "PASS  $d"; pass=$((pass+1))
  else
    echo "FAIL  $d"; fail=$((fail+1))
  fi
done
echo "----"; echo "$pass passed, $fail failed"
