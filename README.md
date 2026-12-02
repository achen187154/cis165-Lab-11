# cis165-Lab-11
Test data               	Expected result             Match
[1,4,9,16,9,7,4,9,11]	    [11,9,4,7,9,16,9,4,1].      TRUE
[1,2,3,4] with temporary SIZE 4	[4,3,2,1];              TRUE
[5] with temporary SIZE 1	[5]; no swaps needed.       TRUE
[-1,2-3,4,-5]	            [-5,4,-3,2,-1]              TRUE
[1804289383, 846930886, 1681692777] [1681692777, 846930886, 1804289383]	TRUE

Answer these questions briefly in README.md using your own words. I may ask you to predict an output, explain a line, or change a value.

How do you pair the left and right indices, and where does your loop stop?
array[i]=array[SIZE-1-i]; Using the for loop that stops half way, it finds the beginning extreminity number and take the end extreminity and switches the values using a placeholder. Using that statement above, the array values are switched out for another of the same distance to the middle.

Trace the first two swaps in the nine-element example.
For the first example, the size is set to 9. Through the first 9 iterations of the first loop, each array value of i- starting at 0- was assigned randomly for each number. After the numbers are assigned, the array goes through another for loop that only goes till half the array size. Using integer division, 9/2 is 4. The first i value is 0, which is the first value of the array. Then, it is compared with SIZE-1-i, which is the last value, as i = 0 in the interation. Since the size is 9, but there is no value at index 9, the -1 was to make sure it found a value in the array. The first value is assigned to a placeholder and is replaced with the last value. Then, the last value is assigned the placeholder, which had the first value. The same thing happens for the second iteration, where i=1. The number at index 1 is 9 and the next end value is SIZE -1 -i = 9-1-1=7. Using the placeholder, the values are shuffled again.

How is changing the array different from printing it backward?
Printing it backwards doesn't change the order of values assigned into the array. However, changing the array will change the values assigned at each index.

How did you check odd length, even length, and a single-element array?
For odd and even length, the process was the same, as using integer division, the odd numbered array will ignore the middle number. FOr a single element array, using the SIZE-1-i formula, it will just be 1-1-0, which is the same value.