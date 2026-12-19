## Swap

This was mainly to understand C's concept of pass by value, pass by reference and how both work in this language

C uses pass by value by default, which means that it takes the actual value, allocates separate memory and stores a copy. This is how a normal parameter based variable passing works in C

If we specifically want to pass a reference (memory address) instead of the actual value, we utilize pointers in C

So, there are two operators which are part of this concept,

(*) and (&)

& - address of a given memory allocation
* - value in the address provided

&a is the address of the a variable

*b is the value in the address stored in b

My excercise was mostly playing around with this to understand how this happens