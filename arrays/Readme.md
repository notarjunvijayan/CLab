## Arrays

This excercise was done mainly to kind of understand how memory allocation actually happens in an array

What i did is create a array of char of size 11, and iterated through the size of the array
Since this is an array of char, for each array segment, we gave it a value of '0' + i
What this effectively does is assign the segment the value of character with the code incremented from the code of '0'

This means at the end of the program, I get a string of 0 to 9

## Rabbit hole

I tried to understand more about how this actually works:

Apparantely str[i] actually gets converted to *(str+i) in this case, which literally means the memory address of the str and since it is standard that char will always be 1 byte(accross all implementations of c independent of Instruction set), we can safely say that the address of the ith element will be str+i

Similarly &str[i] refers to the address in the value of i th element, or:

&*(str+i)
So what we get is the memory address of the ith Element