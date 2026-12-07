# cis165-lab10

Course section: CIS-165-B030

## Plan:

### array_min_max.cpp

Inputs/Outputs:

- Input: No user input, program creates its own numbers at random.
- Output:
  1. Display the full values array, with numbers coreectly spaced out from each other.
  2. Display the first index of big_small, which is the biggest number from the values array.
  3. Display the last index of big_small, which is the smallest number fomr the values array.

Variables:

- All types in the program are integers.

Constants:
- MAX_VAL holds 180.
- MIN_VAL holds 18.
- SIZE holds 5, which controls the amount of slots the values array has.
- SEC_SIZE holds 2, which controls the amount of slot the big_small array has.

Others:
- 'values', the main array.
- 'big_small', where the biggest and smallest values of the 'values' array will be stored.

Steps:
1. Seed the random generator once with the current time.
2. Populate the values array with numbers between 180(MAX_VAL) and 18(MIN_VAL)
3. Give make big_small's numbers equal values[0], so that big_small[1] won't stay zero and for clarity.
4. Check 5 times if each number listed in values is less than big_small[0], it should result in you getting the largest number from the 'values' array.
5. Check 5 times if each number listed in vlues is greater than big_small[1], it shoudl result in you getting the largest number from the 'values' array.
6. Display the values array, biggest value and smallest value, all on separate lines form each other.

#### Test

| Test | Starting data | Expected result | Actual output | Match? |
|---|---|---|---|---|
| 1 | [8, 3, 12, 3, 6] | Smallest 3, largest 12 | Smallest 3, largest 12 | Yes |
| 2 | [-8, -3, -12, -3, -6] | Smallest -12, largest -3 | Smallest -12, largest -3 | Yes |
| 3 | [5, 5, 5, 5, 5] | Smallest 5, largest 5 | Smallest 5, largest 5 | Yes |
| 4 (my own) | 140, 34, 28, 127, 111 | Largest 140, smallest 28 | Largest 140, Smallest 28 | Yes |

### count_less.cpp



#### Test

| Test | Starting data | Expected result | Actual output | Match? |
|---|---|---|---|---|
|  |  |  |  |  |
|  |  |  |  |  |
|  |  |  |  |  |
|  |  |  |  |  |
|  |  |  |  |  |

### Explanation


How to compile and run
g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max
./array_min_max

or import into a https://www.onlinegdb.com/ compiler.

For the other program, replace all instances of 'array_min_max' above with 'count_less'.
