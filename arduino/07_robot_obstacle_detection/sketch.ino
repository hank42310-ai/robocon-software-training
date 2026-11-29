// Arduino Robot Obstacle Detection System
// Sensor + FSM + Hysteresis

const int trigPin = 9;
const int echoPin = 10;
const int ledPin = 13;

const double stopDistance = 20.0;
const double resumeDistance = 25.0;

// Define robot states
enum class RobotState
{
    MOVING,
    AVOIDING,
    STOPPED
};

RobotState state = RobotState::STOPPED;

bool sensorFault = false;

// Initialize hardware
void setup()
{
    pinMode(trigPin, OUTPUT);
    pinMode(echoPin, INPUT);
    pinMode(ledPin, OUTPUT);

    digitalWrite(ledPin, HIGH);

    Serial.begin(9600);
    Serial.println("Robot Obstacle Detection System");
}

// Measure distance using ultrasonic sensor
double measureDistance()
{
    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);

    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);

    digitalWrite(trigPin, LOW);

    unsigned long duration =
        pulseIn(echoPin, HIGH, 30000);

    if (duration == 0)
    {
        return -1.0;
    }

    return duration * 0.0343 / 2.0;
}

// Update robot state
void updateState(double distance)
{
    // Sensor failure detection
    if (distance < 0)
    {
        sensorFault = true;
    }

    // Safety has the highest priority
    if (sensorFault)
    {
        state = RobotState::STOPPED;
        return;
    }

    // Finite State Machine
    switch (state)
    {
        case RobotState::MOVING:

            if (distance < stopDistance)
            {
                state = RobotState::AVOIDING;
            }

            break;

        case RobotState::AVOIDING:
        case RobotState::STOPPED:

            if (distance >= resumeDistance)
            {
                state = RobotState::MOVING;
            }
            else
            {
                state = RobotState::AVOIDING;
            }

            break;
    }
}

// Execute actions according to robot state
void executeState()
{
    switch (state)
    {
        case RobotState::MOVING:

            digitalWrite(ledPin, LOW);
            Serial.println("MOVING - Path Clear");

            break;

        case RobotState::AVOIDING:

            digitalWrite(ledPin, HIGH);
            Serial.println("AVOIDING - Obstacle Detected");

            break;

        case RobotState::STOPPED:

            digitalWrite(ledPin, HIGH);
            Serial.println("STOPPED - Sensor Fault");

            break;
    }
}

// Main control loop
void loop()
{
    double distance = measureDistance();

    updateState(distance);

    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.print(" cm | State: ");

    executeState();

    delay(100);
}