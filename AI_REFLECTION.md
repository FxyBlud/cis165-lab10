# AI Reflection

**Tools:** I used Claude as a tutor. I asked it for hints instead of full code while
writing both programs, to check my code for syntax errors, such as : instead of ; and naming flaws, to explain what the lab meant by an
"integer target," and to help format my README.

**One decision:** When finding the smallest value, I noticed that starting `big_small`
at 0 would break the smallest check, because no random value would ever be below 0, so
the smallest would stay 0. Claude confirmed this and suggested setting both slots to
`values[0]` before the loop, which I accepted. It also suggested using two plain
variables named `biggest` and `smallest` instead of a 2-slot array. I kept my
`big_small` array because o my personal preferences. Later, it suggested an `if` to remove the
comma after the last printed number. I rejected that and just printed a space between
numbers instead, because it was simpler and the output was still readable.

**A specific check:** Claude pointed out that my second `if` compared against
`big_small[i]` instead of `big_small[1]`. Since `big_small` only has 2 slots, `i` values
of 2 to 4 would read memory outside the array. After fixing it, I ran the fixed test
[-8, -3, -12, -3, -6] and got smallest -12 and largest -3, which matched my expected
result. That showed the fix worked, and that starting from `values[0]` works even when
every value is negative.

**Learning:** I can now fill an array with random numbers in a chosen range and use a
for loop to find the largest, the smallest, or a count. I still need to practice reading
lab instructions fully before starting (at first I misread what "target" meant), and
catching small syntax mistakes like missing semicolons before compiling.
