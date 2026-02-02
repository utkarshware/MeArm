# MeArm Robot - Arduino Control System

A simple and efficient Arduino-based control system for a 3D-printable robotic arm using servo motors. This project includes the complete 3D model (.blend file) and provides basic movement patterns demonstrating the fundamental operations of a 4-DOF (Degrees of Freedom) robotic arm.

![MeArm Robot](1752430940350.jpg)

## 📋 Table of Contents

- [Overview](#overview)
- [3D Printing](#3d-printing)
- [Hardware Requirements](#hardware-requirements)
- [Circuit Diagram](#circuit-diagram)
- [Software Requirements](#software-requirements)
- [Installation](#installation)
- [Pin Configuration](#pin-configuration)
- [Usage](#usage)
- [Code Explanation](#code-explanation)
- [Customization](#customization)
- [Troubleshooting](#troubleshooting)
- [Contributing](#contributing)
- [License](#license)

## 🤖 Overview

This project controls a custom 3D-printable robotic arm with 4 servo motors, providing:

- **Base Rotation**: 180-degree horizontal rotation
- **Shoulder Movement**: Vertical arm positioning
- **Elbow Joint**: Mid-arm articulation
- **Gripper Control**: Open and close functionality

The project includes:

- 🎨 **3D Model**: Complete Blender file (`MeArm.blend`) ready for 3D printing
- 💻 **Arduino Code**: Servo control system with test sequences
- 📷 **Reference Images**: Assembly and setup photos

The code includes a test sequence that demonstrates the full range of motion for each joint.

![MeArm Setup](1752430939533.jpg)

## 🖨️ 3D Printing

### 3D Model File

The complete 3D model is provided in Blender format: `MeArm.blend`

### Printing Instructions

1. **Open the Model**: Import `MeArm.blend` in Blender 2.8 or later
2. **Export Parts**: Export individual parts as STL files for printing
3. **Print Settings**:
   - Layer Height: 0.2mm (recommended)
   - Infill: 20-30% for structural parts
   - Support: Enable for overhanging parts
   - Material: PLA or PETG recommended

### Required Parts

- Base plate
- Shoulder joint
- Elbow joint
- Gripper mechanism
- Connecting rods
- Servo mounts

### Assembly Tips

- Print all parts before starting assembly
- Test fit parts before gluing
- Use M3 screws for assembly (if designed for them)
- Ensure servo horns are properly aligned
- Allow servos to move freely without binding

## 🔧 Hardware Requirements

| Component         | Quantity | Description                      |
| ----------------- | -------- | -------------------------------- |
| Arduino Board     | 1        | Arduino Uno, Nano, or compatible |
| 3D Printed Parts  | 1 set    | Print from `MeArm.blend` file    |
| Servo Motors      | 4        | SG90 or similar 9g servos        |
| Power Supply      | 1        | 5V 2A recommended for servos     |
| Jumper Wires      | Several  | For connections                  |
| Breadboard        | 1        | Optional, for easier wiring      |
| Screws/Fasteners  | Various  | M3 screws recommended            |
| 3D Printer Access | -        | For printing arm components      |

### Servo Specifications

- Operating Voltage: 4.8V - 6V
- Operating Current: 100mA - 250mA per servo
- Rotation Range: 0° to 180°

## 📐 Circuit Diagram

### Pin Connections

| Servo Motor    | Arduino Pin | Function                    |
| -------------- | ----------- | --------------------------- |
| Base Servo     | Pin 3       | Controls base rotation      |
| Shoulder Servo | Pin 5       | Controls shoulder movement  |
| Elbow Servo    | Pin 6       | Controls elbow joint        |
| Gripper Servo  | Pin 9       | Controls gripper open/close |

### Wiring Instructions

1. **Power Connection**: Connect all servo power (red) wires to external 5V power supply
2. **Ground Connection**: Connect all servo ground (brown/black) wires to common ground with Arduino
3. **Signal Wires**: Connect servo signal (orange/yellow) wires to respective Arduino pins
4. **Important**: Always connect Arduino GND to power supply GND for common reference

## 💻 Software Requirements

- **Arduino IDE**: Version 1.8.x or later (or Arduino IDE 2.x)
- **Servo Library**: Built-in with Arduino IDE (no additional installation needed)

## 📥 Installation

### Step 1: Clone or Download the Repository

```bash
git clone https://github.com/utkarshware/MeArm.git
cd MeArm
```

Or download the ZIP file and extract it to your preferred location.

### Step 2: Open the Code

1. Launch Arduino IDE
2. Open `Code_File.ino` from the project directory
3. Select your Arduino board: **Tools** → **Board** → Select your board (e.g., Arduino Uno)
4. Select the correct port: **Tools** → **Port** → Select the port your Arduino is connected to

### Step 3: Upload the Code

1. Verify the code by clicking the checkmark icon (Verify)
2. Upload to Arduino by clicking the arrow icon (Upload)
3. Wait for the "Done uploading" message

## 📌 Pin Configuration

The pin assignments can be modified in the code if needed:

```cpp
const int basePin = 3;      // Base rotation servo
const int shoulderPin = 5;  // Shoulder servo
const int elbowPin = 6;     // Elbow servo
const int gripperPin = 9;   // Gripper servo
```

## 🎮 Usage

### Default Behavior

Upon powering up, the arm will:

1. **Initialize** - All servos move to their default positions:
   - Base: 90° (center)
   - Shoulder: 90° (mid-position)
   - Elbow: 90° (mid-position)
   - Gripper: 0° (open)

2. **Test Sequence** - The arm continuously executes a demonstration loop:
   - Base rotates from 0° → 180° → 90°
   - Shoulder moves from 30° → 150° → 90°
   - Elbow moves from 30° → 150° → 90°
   - Gripper opens (0°) and closes (60°)

### Running the Demo

1. Connect power to the Arduino and servos
2. The arm will automatically start the test sequence
3. Each movement has a 500ms delay for smooth motion
4. The sequence repeats continuously

## 📝 Code Explanation

### Setup Function

```cpp
void setup() {
  // Attach servos to their respective pins
  baseServo.attach(basePin);
  shoulderServo.attach(shoulderPin);
  elbowServo.attach(elbowPin);
  gripperServo.attach(gripperPin);

  // Move to initial positions
  baseServo.write(90);    // Center position
  shoulderServo.write(90); // Mid-height
  elbowServo.write(90);    // Mid-position
  gripperServo.write(0);   // Open gripper

  delay(1000); // Wait for servos to reach position
}
```

### Loop Function

The `loop()` function executes continuously, testing each servo's range of motion with appropriate delays between movements.

## 🎨 Customization

### Modify Movement Range

Change the angle values in the `loop()` function:

```cpp
// Example: Reduce base rotation range
baseServo.write(45);  // Instead of 0
delay(500);
baseServo.write(135); // Instead of 180
```

### Adjust Speed

Modify the delay values:

```cpp
delay(1000); // Slower movement
delay(200);  // Faster movement
```

### Create Custom Sequences

Add your own movement patterns:

```cpp
void pickAndPlace() {
  // Move to object
  baseServo.write(45);
  shoulderServo.write(120);
  elbowServo.write(60);
  delay(1000);

  // Close gripper
  gripperServo.write(60);
  delay(500);

  // Lift object
  shoulderServo.write(90);
  delay(1000);

  // Move to target
  baseServo.write(135);
  delay(1000);

  // Release
  gripperServo.write(0);
  delay(500);
}
```

### Add Serial Control

For manual control via Serial Monitor:

```cpp
void setup() {
  Serial.begin(9600);
  // ... rest of setup
}

void loop() {
  if (Serial.available() > 0) {
    char command = Serial.read();
    switch(command) {
      case 'l': baseServo.write(0); break;   // Left
      case 'r': baseServo.write(180); break; // Right
      case 'o': gripperServo.write(0); break; // Open
      case 'c': gripperServo.write(60); break; // Close
    }
  }
}
```

## ⚠️ Troubleshooting

### Servos Not Moving

- **Check Power**: Ensure external 5V power supply is connected and adequate (2A recommended)
- **Verify Connections**: Confirm signal wires are connected to correct pins
- **Common Ground**: Ensure Arduino GND and power supply GND are connected

### Jittery Movement

- **Power Issue**: Insufficient current from power supply
- **Solution**: Use a dedicated 5V power supply (not USB power)
- **Capacitor**: Add a 100µF capacitor across power supply terminals

### Arm Doesn't Hold Position

- **Mechanical Issue**: Check for loose screws in the arm assembly
- **Servo Quality**: Ensure servos are functioning properly
- **Weight**: Verify the arm isn't carrying excessive weight

### Upload Errors

- **Wrong Board**: Verify correct board selected in Arduino IDE
- **Wrong Port**: Check COM port selection
- **Driver Issue**: Install CH340 or FTDI drivers if needed

## 🛠️ Advanced Features

### Add Bluetooth Control

Include HC-05 or HC-06 module for wireless control.

### Implement Inverse Kinematics

Calculate servo angles based on desired end-effector position.

### Add Sensors

- **Ultrasonic Sensor**: For object detection
- **Force Sensor**: For gripper feedback
- **Potentiometers**: For manual joystick control

## 🤝 Contributing

Contributions are welcome! To contribute:

1. Fork the repository
2. Create a feature branch (`git checkout -b feature/AmazingFeature`)
3. Commit your changes (`git commit -m 'Add some AmazingFeature'`)
4. Push to the branch (`git push origin feature/AmazingFeature`)
5. Open a Pull Request

## 📄 License

This project is open source and available under the MIT License.

## 👤 Author

**Utkarsh**

- GitHub: [@utkarshware](https://github.com/utkarshware)

## 🙏 Acknowledgments

- Arduino community for comprehensive servo documentation
- Blender community for 3D modeling tools
- Open source robotics community
- All contributors who help improve this project

## 📧 Support

For questions or issues:

- Open an issue on GitHub
- Check existing issues for solutions
- Refer to the troubleshooting section above

---

**Happy Building! 🤖**
