# Robotics Axis Controls Using MG995 PWM Feedback

## 📌 Project Overview
This project demonstrates **precise robotic axis control** using a **high-torque MG995 servo motor** driven by **PWM (Pulse Width Modulation)** signals generated from the **Arduino Uno R4 WiFi**.  
The objective is to control angular position accurately, similar to how **robotic joints, industrial actuators, and automation systems** work in real-world applications.

---

## 1️⃣ Development Board Used

### 🧠 Board Name
**Arduino Uno R4 WiFi**

### 🔍 Why Arduino Uno R4 WiFi?
- Latest generation Arduino board
- Built-in **WiFi & Bluetooth**
- High processing performance
- Ideal for **IoT, robotics, and automation**
- Fully supported by **PlatformIO + CLion**

### ⚙️ Key Features
- Operating Voltage: 5V
- PWM Pins available
- USB-C support
- Industry-ready microcontroller architecture

---

## 2️⃣ Sensor / Actuator Used

### 🔩 Actuator: MG995 Servo Motor

### 🔍 What is MG995?
MG995 is a **high-torque servo motor** commonly used in:
- Robotic arms
- Industrial joints
- Automated gates
- CNC and automation systems

### ⚙️ MG995 Specifications
- Control Type: PWM
- Rotation Range: 0° – 180°
- Torque: High torque (suitable for load-based applications)
- Feedback System: Internal closed-loop feedback

---

## 3️⃣ Pinout Details

### 🧷 MG995 Servo Pinout
| Wire Color | Pin Name | Description |
|----------|---------|------------|
| Red | VCC | External 5–6V Power Supply |
| Brown | GND | Ground |
| Orange | Signal | PWM Control Signal |

### 🧷 Arduino Uno R4 WiFi Pin Used
| Arduino Pin | Purpose |
|------------|--------|
| D9 | PWM signal to control servo angle |
| GND | Common ground |

⚠️ **Important Note:**  
MG995 **must not be powered directly from Arduino 5V** because it draws high current.  
Always use an **external power supply** and connect **common ground**.

---

## 4️⃣ Interfacing Between Arduino & MG995

### 🔌 Connection Summary
- MG995 **Signal pin (Orange)** → Arduino **D9**
- MG995 **GND (Brown)** → Arduino **GND**
- MG995 **VCC (Red)** → External **5–6V power source**

### 🧠 Interfacing Logic
- Arduino generates **PWM signals**
- PWM pulse width determines servo angle
- MG995 internally compares signal with feedback potentiometer
- Motor rotates and holds the desired angle precisely

---

## 5️⃣ Software & IDE Used

### 💻 IDE
**CLion IDE with PlatformIO Plugin**

### 🧾 Programming Language
**Embedded C++ (Arduino Framework)**

### 🔍 Why This Setup?
- Professional development environment
- Industry-grade debugging
- Clean project structure
- Suitable for real-time embedded systems

---

## 6️⃣ Working Principle (PWM Feedback Explained)

- Servo motor operates at **50 Hz PWM frequency**
- Pulse width defines angular position:
  - ~1 ms → 0°
  - ~1.5 ms → 90°
  - ~2 ms → 180°
- MG995 uses **internal feedback mechanism**
- Achieves **closed-loop position control**
- Ensures stable and accurate axis movement

---

## 7️⃣ Why This Project Is Developed

### 🎯 Objective
- To understand **PWM-based actuator control**
- To simulate **robotic axis movement**
- To bridge gap between **academic learning and industry use**
- To train students in **real robotics control logic**

---

## 8️⃣ Advantages of This System

### ✅ Technical Benefits
- High torque actuator control
- Accurate angular positioning
- Smooth and stable motion
- Closed-loop feedback system

### ✅ Educational Benefits
- Hands-on robotics learning
- Clear understanding of PWM signals
- Industry-relevant embedded system practice

### ✅ Industry Benefits
- Applicable in robotic arms
- Can be extended to CNC & automation
- Base model for smart actuators

---

## 9️⃣ Real-World Applications

- Robotic arm axis control
- Automated gates & barriers
- Smart manufacturing actuators
- Industrial automation modules
- IoT-enabled robotics systems

---

## 🔮 Future Enhancements
- WiFi-based servo control
- Mobile app integration
- Angle control using sensors
- IoT dashboard monitoring
- Multi-axis robotic arm extension

---

## 👨‍💻 Author
**Rohit Sharma**  
Associate Software Development

---

## 🏭 Industry Note
This project follows **industry-standard actuator control practices** and can be directly scaled for **automation and robotics applications**.
