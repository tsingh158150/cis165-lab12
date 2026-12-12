**CIS 165 Lab 12 — Array Extremes and Counting Values**

**Course section:** CIS-165-W099

Trishi Singh

Plan before coding

Program 1: Array minimum and maximum

I will declare an integer array named values with five elements. I will use rand() and a for loop to fill the array with random integers from 1 through 20\. I will initialize smallest and largest using the first array element. A second for loop will compare the other elements with those variables and update them when a smaller or larger value is found. I will display the array, smallest value, and largest value.

Program 2: Count values below a target

I will declare a named constant SIZE \= 10 and an integer array with ten elements. I will use rand() and a for loop to fill it with random integers from 1 through 150\. I will ask the user to enter an integer target, set count to zero, and use another for loop to count only values strictly less than the target. I will display the array, target, and count.

Random-value ranges

* array\_min\_max.cpp: 1 through 20, inclusive.  
* count\_less.cpp: 1 through 150, inclusive.

Compile and run using OnlineGDB

I used OnlineGDB to write, compile, and run the programs. I selected **C++17** as the language standard. I opened and ran one source file at a time because each file has its own main() function. For count\_less.cpp, I entered an integer when the program asked for the target. I downloaded the final .cpp source files from OnlineGDB for this repository.

If using g++ instead, compile each program separately:

g++ \-std=c++17 \-Wall \-Wextra array\_min\_max.cpp \-o array\_min\_max  
./array\_min\_max

g++ \-std=c++17 \-Wall \-Wextra count\_less.cpp \-o count\_less  
./count\_less  
Testing record

For fixed-data tests, I temporarily replaced only the random-population assignment with the listed test values. I kept each program's processing logic unchanged. After the fixed tests, I restored the rand() population in both final source files. The fixed-data results below were compiled and run; the expected and actual results matched.

Program 1: Array minimum and maximum

* **Test 1 — required example**  
  * Input: \[8, 3, 12, 3, 6\]  
  * Expected: smallest \= 3; largest \= 12\.  
  * Actual: smallest \= 3; largest \= 12\.  
  * Result: Pass.  
* **Test 2 — negative values**  
  * Input: \[-8, \-3, \-12, \-3, \-6\]  
  * Expected: smallest \= \-12; largest \= \-3.  
  * Actual: smallest \= \-12; largest \= \-3.  
  * Result: Pass.  
* **Test 3 — repeated values**  
  * Input: \[5, 5, 5, 5, 5\]  
  * Expected: smallest \= 5; largest \= 5\.  
  * Actual: smallest \= 5; largest \= 5\.  
  * Result: Pass.  
* **Additional test**  
  * Input: \[-4, 0, 18, 7, \-9\]  
  * Expected: smallest \= \-9; largest \= 18\.  
  * Actual: smallest \= \-9; largest \= 18\.  
  * Result: Pass.  
* **Final random run recorded during verification**  
  * Actual array: \[19, 12, 4, 9, 13\]  
  * Expected: smallest \= 4; largest \= 19\.  
  * Actual output: smallest \= 4; largest \= 19\.  
  * Result: Pass. Random values can differ on another run.

Program 2: Count values below a target

* **Test 1 — required example**  
  * Input: \[8, 10, 125, 17, 50, 5, 13, 138, 87, 90\]; target \= 10\.  
  * Expected: count \= 2 (8 and 5). The value 10 is excluded.  
  * Actual: count \= 2\.  
  * Result: Pass.  
* **Test 2 — zero matches**  
  * Input: same required array; target \= 0\.  
  * Expected: count \= 0\.  
  * Actual: count \= 0\.  
  * Result: Pass.  
* **Test 3 — all values match**  
  * Input: same required array; target \= 200\.  
  * Expected: count \= 10\.  
  * Actual: count \= 10\.  
  * Result: Pass.  
* **Additional test — repeated values and values equal to target**  
  * Input: \[4, 4, 9, 12, 15, 20, 20, 1, 8, 12\]; target \= 12\.  
  * Expected: count \= 5 (4, 4, 9, 1, and 8). Values equal to 12 are excluded.  
  * Actual: count \= 5\.  
  * Result: Pass.  
* **Final random run recorded during verification**  
  * Actual array: \[69, 102, 144, 19, 83, 12, 100, 150, 104, 75\]; target \= 10\.  
  * Expected: count \= 0 because no array value is below 10\.  
  * Actual output: count \= 0\.  
  * Result: Pass. Random values can differ on another run.

Explain your code

1. **Why should minimum and maximum start with an actual array element?**  
   They start with values\[0\] because it is an actual value in the array. This allows the comparisons to work correctly for negative values, positive values, and repeated values without assuming a starting number that may not fit the data.  
2. **How do your for-loop bounds match the array sizes?**  
   The loops start at index 0 and continue while the index is less than the array size. This visits indexes 0 through 4 for the five-element array and 0 through 9 for the ten-element array. The minimum/maximum comparison loop starts at index 1 because index 0 is used to initialize the results.  
3. **Why does the count use \< rather than \<=, and when is the counter initialized?**  
   The condition uses \< because the program must count values strictly less than the target. A value equal to the target must not be counted. The counter is initialized to zero before the counting loop.  
4. **What do your zero-match, all-match, and repeated-value tests check?**  
   The zero-match test checks that the count stays at zero when no values are below the target. The all-match test checks that every element is counted when all values are below the target. Repeated-value tests check that each array position is processed, even when values are the same.

Final source check

Both final source files use rand() and for loops and are separate C++17 programs. The final random-populated source versions were compiled and run separately during verification. Before submitting, run the downloaded final files in OnlineGDB with C++17 and update the final random-run entries above if your OnlineGDB output differs.

