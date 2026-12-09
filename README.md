# C++ & C Exercises

[![Build & Test](https://github.com/badreddin01/cpp-exercises/actions/workflows/build.yml/badge.svg)](https://github.com/badreddin01/cpp-exercises/actions/workflows/build.yml)

Problem-solving exercises in **C++17** and **C11**. I wrote them while following the
[Programming Advices](https://programmingadvices.com) course.

Every program:
- has a single job and is split into small, named functions (`ReadPositiveNumber`, `ReverseNumber`, ...)
- **validates its input**, so letters, negative numbers and out-of-range values are rejected and asked for again
- compiles with `-Wall -Wextra -Wpedantic -Werror`, so there are **zero warnings**
- is covered by an automated test in [`tests/run_tests.sh`](tests/run_tests.sh), which runs on every push via GitHub Actions

## Exercises

### 01 · Numbers
| Program | What it does | Concepts |
|---|---|---|
| [sum_of_digits](01-numbers/sum_of_digits.cpp) | `1234 → 10` | `%` and `/` to extract digits |
| [reverse_number](01-numbers/reverse_number.cpp) | `1234 → 4321` | building a number digit by digit |
| [palindrome_number](01-numbers/palindrome_number.cpp) | Is `12321` a palindrome? | function reuse, `bool` |
| [digit_frequency](01-numbers/digit_frequency.cpp) | How many times does digit *d* appear? | counting, input validation |
| [all_digits_frequency](01-numbers/all_digits_frequency.cpp) | Frequency of every digit 0-9 | loops + function reuse |
| [perfect_number](01-numbers/perfect_number.cpp) | `28 = 1+2+4+7+14` | divisors, loop optimization |

### 02 · Patterns
| Program | Output for `3` |
|---|---|
| [number_pattern](02-patterns/number_pattern.cpp) | `1` / `22` / `333` |
| [number_pattern_inverted](02-patterns/number_pattern_inverted.cpp) | `333` / `22` / `1` |
| [letter_pattern](02-patterns/letter_pattern.cpp) | `A` / `BB` / `CCC` |
| [letter_pattern_inverted](02-patterns/letter_pattern_inverted.cpp) | `CCC` / `BB` / `A` |

### 03 · Strings
| Program | What it does | Concepts |
|---|---|---|
| [all_three_letter_words](03-strings/all_three_letter_words.cpp) | Prints `AAA` … `ZZZ` (17,576 words) | triple nested loops, `char` arithmetic |
| [password_brute_force](03-strings/password_brute_force.cpp) | Finds a 3-letter password and counts the trials | brute force, early return |
| [caesar_cipher](03-strings/caesar_cipher.cpp) | Encrypts and decrypts a text with a key | `std::string`, range-based `for`, references |

### 04 · Random
| Program | What it does | Concepts |
|---|---|---|
| [random_number](04-random/random_number.cpp) | Random int in `[from, to]` | `<random>`, `std::mt19937` |
| [random_character](04-random/random_character.cpp) | Random letter / digit / symbol | `enum class`, `switch` |
| [key_generator](04-random/key_generator.cpp) | Generates `ABCD-EFGH-IJKL-MNOP` keys | composing small functions |

### 05 · Arrays
| Program | What it does | Concepts |
|---|---|---|
| [read_and_print_array](05-arrays/read_and_print_array.cpp) | Reads N numbers, prints them with their sum and max | arrays, pass-by-reference, `constexpr` |

### 06 · Dates
| Program | What it does | Concepts |
|---|---|---|
| [next_day](06-dates/next_day.cpp) | Tomorrow's date (handles 30/31-day months and **leap years**) | `struct`, date validation |

### C basics
| Program | What it does |
|---|---|
| [circle_area](c-basics/circle_area.c) | Area of a circle |
| [grade_mention](c-basics/grade_mention.c) | Grade (0-20) → mention, using a `switch` with fall-through |
| [reverse_number](c-basics/reverse_number.c) | Reverses a number |
| [average_of_grades](c-basics/average_of_grades.c) | Average of 5 grades |
| [perfect_number](c-basics/perfect_number.c) | Perfect number check |

## Build & run

Requires `g++`/`gcc` and `make`. On Windows, use [MSYS2](https://www.msys2.org/).

```bash
make            # build every exercise into ./build
make test       # build + run the automated tests
./build/01-numbers/reverse_number
```

Or compile a single file:

```bash
g++ -std=c++17 -Wall -Wextra 01-numbers/reverse_number.cpp -o reverse_number
```
