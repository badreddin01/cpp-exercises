#!/usr/bin/env bash
# Runs each program with a given stdin and checks that the output contains the expected text.
set -u
cd "$(dirname "$0")/.."

pass=0
fail=0

check() {
    local bin="build/$1" input="$2" expected="$3"
    local output
    output=$(printf '%b' "$input" | "$bin" 2>&1 | tr -d '\r')   # strip Windows CRLF
    if [[ "$output" == *"$expected"* ]]; then
        pass=$((pass + 1))
    else
        fail=$((fail + 1))
        echo "FAIL: $1  input=[$input]  expected=[$expected]"
        echo "      got: $(echo "$output" | tail -n 3 | tr '\n' ' ')"
    fi
}

# 01-numbers
check 01-numbers/sum_of_digits          "1234\n"      "Sum of digits = 10"
check 01-numbers/sum_of_digits          "abc\n-5\n99\n" "Sum of digits = 18"   # invalid input is rejected
check 01-numbers/reverse_number         "1234\n"      "Reverse of 1234 = 4321"
check 01-numbers/palindrome_number      "12321\n"     "is a palindrome"
check 01-numbers/palindrome_number      "123\n"       "is NOT a palindrome"
check 01-numbers/digit_frequency        "1223\n2\n"   "Digit 2 frequency is 2"
check 01-numbers/all_digits_frequency   "1122333\n"   "Digit 3 frequency is 3"
check 01-numbers/perfect_number         "28\n"        "28 is a perfect number"
check 01-numbers/perfect_number         "12\n"        "12 is NOT a perfect number"

# 02-patterns
check 02-patterns/number_pattern          "3\n" $'1\n22\n333'
check 02-patterns/number_pattern_inverted "3\n" $'333\n22\n1'
check 02-patterns/letter_pattern          "3\n" $'A\nBB\nCCC'
check 02-patterns/letter_pattern_inverted "3\n" $'CCC\nBB\nA'

# 03-strings
check 03-strings/all_three_letter_words "" "ZZZ"
check 03-strings/password_brute_force   "AAB\n" "Found after 2 trial(s)"
check 03-strings/password_brute_force   "ZZZ\n" "Found after 17576 trial(s)"
check 03-strings/caesar_cipher          "abc\n" "Encrypted: cde"
check 03-strings/caesar_cipher          "Hello World\n" "Decrypted: Hello World"

# 04-random
check 04-random/random_number    "" ""
check 04-random/random_character "" "Digit          : "
check 04-random/key_generator    "2\n" "Key [2] : "

# 05-arrays
check 05-arrays/read_and_print_array "3\n4\n-1\n9\n" "Sum: 12"
check 05-arrays/read_and_print_array "3\n4\n-1\n9\n" "Max: 9"

# 06-dates
check 06-dates/next_day "28\n2\n2024\n" "Tomorrow is 29/2/2024"
check 06-dates/next_day "28\n2\n2023\n" "Tomorrow is 1/3/2023"
check 06-dates/next_day "31\n12\n2025\n" "Tomorrow is 1/1/2026"
check 06-dates/next_day "31\n4\n2025\n30\n4\n2025\n" "Tomorrow is 1/5/2025"  # 31/4 is rejected

# c-basics
check c-basics/circle_area       "2\n"  "12.57"
check c-basics/grade_mention     "15\n" "mention: Bien"
check c-basics/grade_mention     "8\n"  "Ajourne"
check c-basics/reverse_number    "560\n" "Reverse of 560 = 65"
check c-basics/average_of_grades "10\n12\n14\n16\n18\n" "Average = 14.00"
check c-basics/perfect_number    "496\n" "496 is a perfect number"

echo "Passed: $pass   Failed: $fail"
[[ $fail -eq 0 ]]
