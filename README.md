
# ESP32 Thermal Anomaly Detector (Embedded Systems + Machine Learning)

## Overview
An end-to-end prototype bridging **Electrical & Electronic Engineering** and **Artificial Intelligence**. Using a virtual ESP32 microcontroller and a DHT22 digital temperature sensor in Wokwi, this project simulates thermal monitoring for electrical equipment (such as motors or power transformers) and uses an unsupervised **Isolation Forest** machine learning model in Python to automatically detect abnormal temperature spikes and drops.

## System Architecture
1. **Hardware Layer (C++ / ESP32):** Reads digital temperature pulses via GPIO 13 using serial communication (`115200 baud`).
2. **AI Layer (Python / Scikit-Learn):** Trains an `IsolationForest` model on sensor telemetry to classify normal operating temperatures (~24–26°C) vs. equipment faults (e.g., 80.0°C overheating).

## Files in This Repository
* `sketch.ino` — C++ firmware for the ESP32 microcontroller.
* `esp32_thermal_anomaly_detector.ipynb` — Python machine learning notebook for anomaly detection.
* `circuit_simulation.png.png` — Schematic and serial output from Wokwi.

## Circuit & Output Preview
![Circuit Simulation](circuit_simulation.png.png)
