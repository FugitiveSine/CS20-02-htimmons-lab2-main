[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/o7esoqa6)
# Lab 2

## Directions

You will be implementing the List ADT as an array-based class. The `List` abstract class is already given to you, along with the header file for the `ArrayList` class, and a skeleton of its implementation. A driver program is also provided that tests the various operations for the class.

A few notes as you work through this:

- If you need to access the `length` attribute in your `ArrayList` class, you need to write it as `this->length`
- The `buffer` attribute is meant to be a fixed-size, dynamic array
- There are a number of operations that need to consider if it's invalid for it to be called: in those scenarios, make sure to `throw` a `string` exception explaining the error, like this: `throw std::string("message goes here");`
- The tests provided are not exhaustive, consider writing your own additional tests

## Sample Run

The following is a sample run of my solution. You can use this as a model to aim for with your program.

```
==== testAppendAndRemove ====
- Expected:
carrot broccoli romaine arugula
carrot romaine arugula
- Actual:
carrot broccoli romaine arugula
carrot romaine arugula

==== testAppendAndInsert ====
- Expected:
apple banana
[your error message]
grape apple banana
[your error message]
- Actual:
apple banana
insert error: position out of bounds
grape apple banana
append error: arraylist is full

==== testGetElement ====
- Expected:
3.14159
2.71828
[your error message]
[your error message]
- Actual:
3.14159
2.71828
getElement error: position out of bounds
getElement error: position out of bounds

==== testRemoveReplaceAndClear ====
- Expected:
foo bar baz !!!
[your error message]
foo bar
[your error message]
empty after clear :)
- Actual:
foo bar baz !!!
replace error: position out of bounds
foo bar
remove error: position out of bounds
empty after clear :)
```
