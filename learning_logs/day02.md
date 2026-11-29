# Day 2 — Structured Programming and Robot Simulation

**Date:** November 28, 2026

## Learning Objectives

- Develop structured programming skills.
- Understand how to represent robot information using data structures.
- Implement basic robot movement and safety logic.

## Topics Studied

- Conditional statements
- Logical operators
- For loops and while loops
- Functions and return values
- Arrays
- Structs
- Pass by value
- Pass by reference
- Const references

## Practical Exercises

- Battery monitoring system
- Battery discharge simulation
- Wheel rotation and distance calculator
- Sensor array monitoring
- Battery energy and runtime calculator
- Robot movement simulator

## Robot Movement Simulator

The simulator represents a robot using its position, direction, battery level, and movement steps.

Supported commands include:

- Move forward
- Move backward
- Turn left
- Turn right
- Stop the program

Battery consumption and movement restrictions were introduced to explore basic robot safety mechanisms.

## Challenges and Solutions

### Conditional Logic

I initially made mistakes when defining valid input ranges. Testing boundary values helped me understand the importance of logical operators and input validation.

### Robot Direction

I encountered a problem where multiple independent if statements could cause more than one direction change during a single command.

Using an if-else-if structure helped ensure that only one direction transition occurred.

### Functions and References

I initially struggled to understand the difference between modifying a copy of a variable and modifying the original variable.

Learning pass by reference helped me understand how functions can directly update a robot's stored information.

## Reflection

I began to recognize that programming is not only about producing correct output, but also about organizing logic, handling exceptional conditions, and designing reusable components.

My understanding of references and function design is still developing, and I need further independent practice.

## Next Steps

- Modular robot control
- Enum classes and switch statements
- Finite state machines
- PID feedback control