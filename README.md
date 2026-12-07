# cis165-lab10

Course section: CIS-165-B030

## AI use

I used Claude (AI) as a tutor while doing this lab. It gave hints, pointed out bugs in my
code (a `big_small[i]` that should have been `big_small[1]`, a colon instead of a
semicolon, a missing semicolon), showed me the loop for printing the array, and helped
format this README. I wrote the programs, chose my own tests, and ran every test myself.

## Plan

### array_min_max.cpp

Inputs/Outputs:

- Input: No user input. The program creates its own numbers at random.
- Output:
  1. The full `values` array, with the numbers spaced apart.
  2. `big_small[0]`, the biggest number in `values`.
  3. `big_small[1]`, the smallest number in `values`.

Random range: 18 to 180 (inclusive).

Variables:

- All types in the program are integers.

Constants:
- `MAX_VAL` holds 180, the highest possible random value.
- `MIN_VAL` holds 18, the lowest possible random value.
- `SIZE` holds 5, the number of slots in `values`.
- `SEC_SIZE` holds 2, the number of slots in `big_small`.

Others:
- `values`, the main array.
- `big_small`, where the biggest (slot 0) and smallest (slot 1) values of `values` are stored.
- `i`, used only to step through the slots in each loop.

Steps:
1. Seed the random generator once with the current time.
2. Loop through slots 0 to 4 and fill `values` with random numbers from 18 (`MIN_VAL`) to 180 (`MAX_VAL`).
3. Set both `big_small[0]` and `big_small[1]` to `values[0]`, so both start with a real array value instead of 0. Starting at 0 would make the smallest stay 0, since no value in the range is below 0.
4. Loop through slots 1 to 4 (slot 0 is already stored). For each slot:
   - If the value is greater than `big_small[0]`, store it in `big_small[0]` (new biggest).
   - If the value is less than `big_small[1]`, store it in `big_small[1]` (new smallest).
5. Display the `values` array, the biggest value, and the smallest value, each on its own line.

#### Tests

| Test | Starting data | Expected result | Actual output | Match? |
|---|---|---|---|---|
| 1 | [8, 3, 12, 3, 6] | Smallest 3, largest 12 | Smallest 3, largest 12 | Yes |
| 2 | [-8, -3, -12, -3, -6] | Smallest -12, largest -3 | Smallest -12, largest -3 | Yes |
| 3 | [5, 5, 5, 5, 5] | Smallest 5, largest 5 | Smallest 5, largest 5 | Yes |
| 4 (my own) | [140, 34, 28, 127, 111] | Largest 140, smallest 28 | Largest 140, smallest 28 | Yes |

Why I chose test 4: the largest value (140) is in slot 0. My comparison loop starts at
slot 1, so slot 0 is never checked inside the loop. This test confirms that the starting
value from `values[0]` is kept as the answer when nothing beats it.

### count_less.cpp

Inputs/Outputs:

- Input: The user types one integer, the target. The array itself is filled at random.
- Output:
  1. The full array, with the numbers spaced apart.
  2. The target the user entered.
  3. The count of array values strictly less than the target.

Random range: 100 to 1000 (inclusive).

Variables:

- All types in the program are integers.

Constants:
- `MAX_VAL` holds 1000, the highest possible random value.
- `MIN_VAL` holds 100, the lowest possible random value.
- `SIZE` holds 10, the number of slots in the array.

Others:
- `array`, the main array.
- `target`, the number the user types in.
- `count`, how many values are less than the target. Starts at 0.
- `i`, used only to step through the slots in each loop.

Steps:
1. Seed the random generator once with the current time.
2. Loop through slots 0 to 9 and fill the array with random numbers from 100 (`MIN_VAL`) to 1000 (`MAX_VAL`).
3. Ask the user for a target number and store it in `target`.
4. Display the array with its values spaced apart, then the target.
5. Set `count` to 0. Loop through slots 0 to 9. If a value is less than `target`, add 1 to `count`. A value equal to the target does not count.
6. Display the count, on its own line.

#### Tests

Array for tests 1 to 3: [8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

| Test | Target | Expected result | Actual output | Match? |
|---|---|---|---|---|
| 1 | 10 | 2 (8 and 5; 10 itself excluded) | 2 | Yes |
| 2 | 0 | 0 | 0 | Yes |
| 3 | 200 | 10 | 10 | Yes |
| 4 (my own) | 185, array [100, 185, 13, 13, 45, 185, -14, -14, 540, 398] | 6 (100, 13, 13, 45, -14, -14) | 6 | Yes |

Why I chose test 4: the other tests didn't check duplicates or negative numbers. This
array has the target value (185) twice, to confirm that equal values are excluded even
when repeated. It also has duplicate values below the target (13 and -14 twice each), to
confirm each one is counted separately, and negative numbers, to confirm that `<` works
below zero.

## Final random run (rand() restored)

**array_min_max.cpp**
- Random range used: 18 to 180
- Actual array printed: [copy it from your run]
- My manual check: smallest is [ ], largest is [ ] because [one line]
- Program reported: [copy output]
- Match? [Yes/No]

**count_less.cpp**
- Random range used: 100 to 1000
- Actual array printed: [copy it from your run]
- Target I entered: [ ]
- My manual check: values below the target are [list them], so the count is [ ]
- Program reported: [copy output]
- Match? [Yes/No]

## Corrections

[If any test failed, say what you changed and the rerun result. Otherwise: "No corrections needed during testing."]

## Restored before final commit

- array_min_max.cpp: [removed the fixed test array and un-commented the rand() fill loop]
- count_less.cpp: [same]
- Recompiled and reran both final files: [Yes]

## Explanation

### 1. Filling the array with random numbers

    srand(time(0));

    for (int i = 0; i < SIZE; i++)
    {
        array[i] = rand() % (MAX_VAL - MIN_VAL + 1) + MIN_VAL;
    }

`srand(time(0))` seeds the random generator once, using the current time in seconds.
Without it, the program would produce the same "random" numbers every run. It is called
once, before the loop, because seeding inside the loop would reset it every pass.

The loop runs with `i` from 0 to 9 (`i < SIZE` stops before 10), so every slot is filled
exactly once.

`MAX_VAL - MIN_VAL + 1` is 1000 - 100 + 1 = 901, the number of possible values from 100 to
1000. `% 901` keeps only the remainder after dividing by 901, which is always 0 to 900.
Adding `MIN_VAL` (100) shifts that to 100 to 1000. Example: if `rand()` returns 58342,
901 fits 64 times (57664), the remainder is 678, and 678 + 100 = 778.

### 2. Getting the target

    std::cout << "Please input a number to see how many numbers from the array are less than it: ";
    std::cin >> target;
    std::cout << "\n";

The `cout` line shows the question so the user knows what to type. `cin >> target` waits
for the user to type a whole number and press Enter, then stores it in `target`. The lab
allows assuming valid integer input, so there is no input-recovery code. The last line
prints a blank line to separate the prompt from the results.

## How to compile and run

    g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max
    ./array_min_max

Or paste the file into https://www.onlinegdb.com/ and run it.

For the other program, replace every `array_min_max` above with `count_less`.
