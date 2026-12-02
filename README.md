Shape class and Rectangle class
This is the code from class 
Inheritance

CONSTRUCTOR
If you do not put in a call to the super class's constructor, the default
constructor of the super class will be called. The compiler puts in 
the call, ex Shape()
What happens if the parent doesn't have a default constructor?
You get a compiler error if your constructor doesn't invoke an existing 
parent constructor.
Therefore, it is recommended to always include a default constructor in a class for purposes of inheritance (note the Shape default constructor does nothing and yet it serves an important purpose.)


OVERLOADING
if the child class defines a function with the same name but different param lists, both functions are accessible to a child object. However, the function call must be scoped to the parent class unless
the parent function is explicity
brought into the child class with a 'using' directive.

OVERRIDING functions
if the child class defines a function with identical signature to parent function, this is called overriding the function, and the child function gets called. To access the parent's function, scope it using Shape::
example: rect.Shape::area()

Polymorphism, virtual functions, abstract classes

Polymorphism is only relevant when dealing with pointers to objects
or object references.

What can I do due to polymorphism?
I can have a pointer (or reference) to the base class point to an object
of the child class.
What functions can be called on the pointer?
only functions that exist in the BASE class
This is due to compiler type checking.

What about overridden methods????
example: area method in the Shape class returns 0
the area method in the Rectangle class calculates the area.

In our example, we saw that the Shape class's area function is called.
In general, the base class's function is called unless the function is declared to be virtual.
If the keyword virtual is used on the function in the parent class, this will
cause "late binding" and the actual class's function will be called.
It is recommended to use the keyword override on the child's function when the parent's function
is virtual.

We illustrated polymorphism in app2.cpp by
 1. assigning within main (usually not done)
 2. parameter passing to printArea function
 3. an array of type pointer to Shape that holds all different kinds of Shape objects.

 TODO Next Time:
 0. Show Base:: can be used outside of the class
 1. make a function pure virtual
 2. discuss abstract classes
 3. and how this is related to multiple inheritance
 4. show destructor, virtual destructor
 5. show = default for special member functions