# Robocon Software Training

A three-day intensive learning project focused on C++, robotics software, finite state machines, PID control, and embedded systems.

## 1. Motivation

I am a first-year undergraduate student at the University of Hong Kong with a growing interest in robotics, computer science, and embodied AI.

This repository documents my intensive preparation for joining the HKU Robocon software team. Starting with limited programming experience, I worked through fundamental programming concepts and progressively applied them to robotics-related problems.

My goal is to develop a solid technical foundation, understand how robotic systems work, and eventually contribute to real engineering projects within the team.

## 2. Learning Objectives

- Develop fundamental C++ programming skills.
- Understand robot movement and safety mechanisms.
- Apply modular programming and state-based control.
- Understand PID feedback control through simulation.
- Explore Arduino programming and sensor integration.
- Develop basic engineering documentation and version control skills.

## 3. Projects

| Project | Description | Key Concepts |
|---|---|---|
| 01 Speed Calculator | Calculates robot movement speed with input validation. | Variables, arithmetic, conditions |
| 02 Battery Monitor | Classifies battery levels and generates safety warnings. | Conditional logic, safety thresholds |
| 03 Robot Movement | Simulates robot position, direction, movement, and battery consumption. | Structs, loops, movement logic |
| 04 Robot Control | Refactors movement logic into reusable functions. | References, modularization |
| 05 Robot FSM | Implements state-based robot behavior and safety restrictions. | Enum classes, switch statements, FSM |
| 06 PID Controller | Simulates closed-loop motor speed control. | Feedback control, P/I/D terms |
| 07 Obstacle Detection | Combines ultrasonic sensing, FSM, and hysteresis in Arduino. | GPIO, sensors, embedded systems |

## 4. Featured Projects

### 4.1 Finite State Machine

The robot control system uses a finite state machine to manage different operating conditions.

States:

- IDLE
- MOVING
- AVOIDING
- LOW_BATTERY
- STOPPED

The system restricts movement according to the current state and prioritizes safety conditions such as low battery and emergency stops.

This project demonstrates the separation of state transitions, movement functions, and safety logic.

### 4.2 PID Motor Speed Controller

A simplified motor model is used to explore closed-loop speed control.

The controller consists of three components:

- Proportional: responds to the current error.
- Integral: responds to accumulated error.
- Derivative: responds to the rate of change of error.

Control parameters:

| Parameter | Value |
|---|---:|
| Target speed | 100 RPM |
| Kp | 1.5 |
| Ki | 0.8 |
| Kd | 0.1 |
| Time step | 0.05 s |
| Simulation duration | 10 s |

Experimental results:

| Controller | Final Speed | Remaining Error |
|---|---:|---:|
| P-only | 60.00 RPM | 40.00 RPM |
| PID | 99.07 RPM | 0.93 RPM |

The experiment demonstrates how integral action can reduce persistent tracking error in the simulated motor system.

### 4.3 Arduino Obstacle Detection

Hardware and simulation environment:

- Arduino Uno
- HC-SR04 ultrasonic distance sensor
- Built-in LED
- Wokwi simulator

The program combines sensor measurements with state-based decision-making.

The obstacle detection threshold is 20 cm, while the recovery threshold is 25 cm. This hysteresis mechanism is designed to reduce frequent state transitions caused by fluctuating sensor measurements.

A sensor timeout triggers a latched STOPPED state.

The LED represents a simulated movement restriction rather than actual motor control.

## 5. Robotics Software Architecture

The projects explore four major layers of a robotic control system:

    Sensor Layer
         |
         v
    Decision Layer (FSM)
         |
         v
    Control Layer (PID)
         |
         v
    Actuator Layer (Motor)

Sensor feedback provides information about the environment. The decision layer determines appropriate behavior, while the control layer regulates movement.

These layers have been explored through separate learning projects and partial integration.

## 6. Repository Structure

    robocon_software_training/
    ├── cpp_basics/
    ├── projects/
    ├── arduino/
    ├── learning_logs/
    ├── demos/
    ├── .gitignore
    └── README.md

## 7. Getting Started

Requirements:

- C++17-compatible compiler
- VS Code or another code editor
- Wokwi for Arduino simulation

Compile and run the PID simulation:

```bash
mkdir -p build
clang++ -std=c++17 projects/06_pid_controller.cpp -o build/pid_controller
./build/pid_controller
```

For the Arduino project, use the sketch.ino and diagram.json files in the Wokwi simulator.

## 8. Three-Day Learning Journey

### Day 1 — Programming Fundamentals

- Development environment setup
- Variables and data types
- Input and output
- Arithmetic operations
- Conditional statements
- Basic robotics calculations

### Day 2 — Structured Programming

- Loops and functions
- Arrays and structs
- Robot movement simulation
- Battery monitoring
- References and modularization

### Day 3 — Robotics Software Concepts

- Enum classes and switch statements
- Finite state machines
- PID control theory and simulation
- Arduino programming
- Ultrasonic sensor integration
- Hysteresis and fault handling
- Project documentation and version control

## 9. Current Limitations

This repository is an introductory learning project, not a competition-ready robotics system.

- Robot movement is simulated rather than physically executed.
- The PID controller uses a simplified mathematical motor model.
- PID parameters have not been tuned on real hardware.
- The Arduino obstacle detection system requires further validation.
- Obstacle detection does not yet implement autonomous path planning.
- The sensor, FSM, PID, and motor layers have not been fully integrated into one physical robot.

AI-assisted explanations, code examples, and debugging support were used throughout the learning process.

## 10. Future Learning Roadmap

- Strengthen independent C++ programming and debugging skills.
- Learn object-oriented programming and memory management.
- Develop practical Git and collaborative development skills.
- Explore STM32 and embedded programming.
- Learn PWM, motor drivers, and encoder feedback.
- Implement PID control on physical hardware.
- Learn UART, I2C, SPI, and CAN communication.
- Explore Linux and ROS 2.
- Contribute to real Robocon software development.

## 11. About This Repository

This repository records the beginning of my robotics software learning journey.

Rather than presenting a finished engineering product, it documents my progress, experiments, challenges, and commitment to continuous learning.