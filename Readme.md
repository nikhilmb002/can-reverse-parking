# CAN Based Reverse Parking Assistance – ARM7 LPC2129

This repository contains a bare-metal embedded project demonstrating
CAN communication between two ARM7 LPC2129 nodes for a reverse parking
assistance use-case.

The project focuses on inter-node communication, system flow, and
embedded design practices commonly used in automotive systems.

---

## System Overview

The system consists of two ECUs connected via a CAN bus.

### Reverse Gear Detection
A physical switch connected through an external interrupt acts as the
reverse gear input. When reverse gear is enabled, distance data is
transmitted over CAN.

---

## Node A – Sensor ECU
- Acts as the sensing node
- Reads obstacle distance (sensor logic placeholder)
- Transmits distance data over CAN when reverse gear is active
- UART used for debugging and validation

---

## Node B – Receiver / Actuator ECU
- Receives distance data via CAN
- Generates buzzer patterns based on received distance
- Obstacle closer to the vehicle results in higher buzzer frequency
- UART used for monitoring received values

---

## CAN Communication Details

| Parameter | Value |
|--------|------|
| CAN ID | 0x123 |
| DLC | 1 byte |
| Data | Distance value (cm) |

---

## Project Highlights
- Bare-metal programming on ARM7 LPC2129
- Register-level CAN configuration
- Multi-node embedded system design
- UART-based debugging
- Scalable design for additional ECUs or sensors

---

## Notes
- Current implementation demonstrates CAN communication and system flow
- Sensor timing and buzzer GPIO logic can be extended without modifying
  the CAN framework


