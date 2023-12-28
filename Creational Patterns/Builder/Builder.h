//
// Created by FrozenSynapse on 12/28/2023.
//

#ifndef DESIGNPATTERNS_BUILDER_H
#define DESIGNPATTERNS_BUILDER_H

#endif //DESIGNPATTERNS_BUILDER_H

/*
The Builder Pattern is a creational design pattern that provides
a flexible solution to various object creation problems in object-oriented
programming. It separates the construction of a complex object from its
representation, allowing the creation of different representations of an
object using the same construction process12.

classes of the Builder Pattern:

 1) Builder Interface: This defines the steps to build a complex object.
 2) Concrete Builder: This implements the builder interface and provides an
    interface for getting the product.
 3) Director: This constructs an object using the builder interface.
 4) Product: This represents the complex object that is being built.
    The Builder Pattern is beneficial when an object has many optional properties
    or configurations. It encapsulates the code for construction and representation,
    and provides control over the steps of the construction process.

Examples of Builder Pattern Usage:
 1) StringBuilder in .NET and Java
 2) Java’s Appendable Interface
 3) Furniture Shop Application

 I will implement StringBuilder to demonstrate it
*/
