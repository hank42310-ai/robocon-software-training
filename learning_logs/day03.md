# Day 3 — Robotics Software and Control Systems

**Date:** November 29, 2026

## Learning Objectives

- Understand state-based robot control.
- Explore closed-loop feedback control.
- Apply programming concepts to embedded systems.
- Understand the relationship between sensing, decision-making, and control.

## Topics Studied

- Modular programming
- Enum classes
- Switch statements
- Finite State Machines (FSM)
- Open-loop and closed-loop control
- Proportional, integral, and derivative control
- Arduino GPIO
- Ultrasonic distance measurement
- Serial communication
- Hysteresis
- Sensor fault handling

## Project 1 — Robot Finite State Machine

I explored a state-based control architecture using five robot states:

- IDLE
- MOVING
- AVOIDING
- LOW_BATTERY
- STOPPED

The project introduced the separation of movement functions, state transitions, and safety logic.

I learned that a finite state machine is a system design model, while a switch statement is one possible programming technique used to implement it.

## Project 2 — PID Motor Speed Simulation

I implemented and experimented with a PID controller using a simplified mathematical motor model.

The controller calculates its output based on the current error, accumulated error, and rate of change of error.

### Experimental Results

Target speed: 100 RPM

Simulation duration: 10 seconds

| Controller | Final Speed | Remaining Error |
|---|---:|---:|
| P-only | 60.00 RPM | 40.00 RPM |
| PID | 99.07 RPM | 0.93 RPM |

The results helped me understand why proportional control alone may produce a steady-state error and how integral action can reduce persistent tracking error.

### Challenges

I encountered difficulties understanding the role of references in preserving the accumulated error and previous error between function calls.

I also encountered compiler compatibility and variable scope issues during implementation.

These exercises helped me connect mathematical control theory with practical C++ programming.

## Project 3 — Arduino Obstacle Detection

I explored an Arduino-based obstacle detection system using:

- Arduino Uno
- HC-SR04 ultrasonic sensor
- Built-in LED
- Wokwi simulation environment

The program combines distance measurement with a finite state machine.

Two distance thresholds are used to introduce hysteresis:

- Obstacle detection: below 20 cm
- Movement recovery: at least 25 cm

The system is designed to enter a protective stopped state when a sensor timeout occurs.

Further simulation testing is required. Actual motor control and autonomous obstacle avoidance have not yet been implemented.

## Engineering Understanding

Through these projects, I developed an introductory understanding of four important robotics software layers:

1. Sensing — collecting information about the environment.
2. Decision-making — determining appropriate robot behavior.
3. Control — regulating movement through feedback.
4. Actuation — executing movement commands.

These layers have not yet been fully integrated into a physical robotic system.

## Reflection

Three days of intensive learning gave me an initial understanding of robotics software development, but I recognize that understanding a concept is different from being able to implement it independently.

I used AI-assisted explanations, examples, and debugging support throughout this process.

My next priority is to strengthen independent implementation skills, deepen my understanding of FSM and PID control, and gain practical experience with real embedded hardware.

## Future Learning

- Independent C++ implementation
- Object-oriented programming
- Git and collaborative development
- STM32 microcontrollers
- PWM and motor drivers
- Encoder feedback
- Hardware-based PID control
- Embedded communication protocols
- Linux and ROS 2