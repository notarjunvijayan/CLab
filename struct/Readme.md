# Struct

I just want to test out how creating structs worked in C

Found out something good
If we declare a pointer variable to a struct, like <i>*pcar2</i> to struct car. What actually happens is <i>*pcar2</i> gets some memory allocated to store a memory address. This memory address can exclusively only be of the struct car data type

What we can do with that pointer is either create a memory allocation of type <i>struct car</i> and use that by pointing this to that address
Or just do what i did in this program, point it to <i>car1</i> which is a normal struct declaration which already has a memory allocation with values assigned in the memory

For pointer based struct varibles, we will have to use -> to get to the actual value in the allocation
Like if <i>pcar2 = &car1</i> (<i>pcar2</i> pointer is assigned the memory address of <i>car1</i>)

<i>pcar2->name</i> fetches the value assigned in the memory of the name segment of the struct pointed by <i>pcar2</i>, which in this case is just the car value stored for <i>car1</i>

So effectively in other words <i>pcar2->name</i> is the same as <i>(pcar2*).name</i>.
Here <i>pcar2*</i> is the value present in the address pointed by <i>pcar2</i> which is the memory address of <i>car1</i>. So since we now have the exact values we can use the normal(.) operator

## Rabbit hole

I kind of want to type this out in case I forgot about this
(\*) in declerations specifically refers that the variable is of the type pointer, and it stores memory addresses
But when (\*) is used inside other expressions, it means deferencing which is literally the opposite ie value in the address

(&) is specifically for getting memory address of non pointer variables

Wierd quirk, especially the fact that asterisk is used to denote both, but it kind of works in a way