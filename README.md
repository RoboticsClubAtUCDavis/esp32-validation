# esp32-validation
Automated hardware validation for ESP32 microcontrollers using C++, Python, and NVIDIA Jetson Nano.





Developed as part of the UC Davis Robotics Club.

**Project Status:** In Development

## Overview

Validating microcontroller functionality manually can be time-consuming
and inconsistent, particularly when working with multiple development
boards and peripheral interfaces.

This project aims to develop a reusable hardware-in-the-loop (HIL)
testing platform capable of automatically executing electrical and
communication interface tests, identifying faults, and generating
diagnostic reports.

The system uses an NVIDIA Jetson Nano as the central test controller,
with ESP32 microcontrollers serving as programmable reference devices
and devices under test (DUTs).

## System Architecture

```mermaid
flowchart TD
    A[NVIDIA Jetson Nano] --> B[Python Test Framework]
    B --> C[USB Serial Communication]
    C --> D[Reference ESP32]
    C --> E[Device Under Test]
    D <-->|GPIO, UART, SPI, I2C, PWM| E
    B --> F[SQLite Database]
    B --> G[Web Dashboard]
    B --> H[Automated Test Reports]
```

## Planned Features

- Automated microcontroller discovery and identification
- Hardware-in-the-loop testing
- Peripheral interface validation
- Automated firmware deployment
- Built-in self-testing and reference board qualification
- Fault injection and detection
- Multithreaded test execution
- Automated regression testing
- Historical test result storage
- Web-based diagnostic dashboard
- Custom PCB testing fixture

## Supported Interfaces

| Interface | Validation Method | Status |
|-----------|------------------|--------|
| GPIO | Digital input/output verification | Planned |
| UART | Data integrity and transmission testing | Planned |
| SPI | Bidirectional data transfer verification | Planned |
| I2C | Device detection and register verification | Planned |
| PWM | Frequency and duty cycle measurement | Planned |
| ADC | Analog voltage measurement accuracy | Planned |

## Hardware

| Component | Function |
|-----------|----------|
| NVIDIA Jetson Nano | Central test controller |
| ESP32 Reference Board | Signal generation and verification |
| ESP32 DUT | Target microcontroller |
| Secondary ESP32 | Reference cross-validation |
| Custom PCB | Reusable electrical testing fixture |

## Software Stack

| Technology | Application |
|------------|-------------|
| C++ | Embedded diagnostic firmware |
| Python | Test orchestration |
| PlatformIO | Firmware development |
| PySerial | Serial communication |
| pytest | Automated regression testing |
| FastAPI | Backend services |
| SQLite | Test result storage |
| Linux | Host operating system |
| KiCad | PCB design |

## Development Roadmap

### Phase 1 - Hardware Bring-Up
- [ ] Configure ESP32 development environment
- [ ] Establish USB serial communication
- [ ] Implement device identification
- [ ] Develop firmware command protocol

### Phase 2 - Peripheral Validation
- [ ] GPIO testing
- [ ] UART testing
- [ ] SPI testing
- [ ] I2C testing
- [ ] PWM testing
- [ ] ADC testing

### Phase 3 - Test Automation
- [ ] Implement pytest framework
- [ ] Develop automated test sequences
- [ ] Implement reference board qualification
- [ ] Implement fault injection
- [ ] Generate diagnostic reports

### Phase 4 - Jetson Nano Integration
- [ ] Deploy testing framework to Linux
- [ ] Implement automatic device discovery
- [ ] Configure remote test execution
- [ ] Implement parallel testing

### Phase 5 - Dashboard and Data Management
- [ ] Develop REST API
- [ ] Implement SQLite database
- [ ] Develop web dashboard
- [ ] Implement historical test visualization

### Phase 6 - PCB Development
- [ ] Design electrical schematic
- [ ] Complete PCB layout
- [ ] Manufacture and assemble PCB
- [ ] Validate testing fixture

### Phase 7 - Performance Evaluation
- [ ] Benchmark sequential and parallel execution
- [ ] Measure fault detection accuracy
- [ ] Evaluate false failure rates
- [ ] Compare manual and automated testing
- [ ] Publish benchmark results

## Planned Repository Structure

```text
automated-hardware-validation/
├── firmware/
│   ├── reference/
│   ├── dut/
│   └── shared/
├── controller/
├── tests/
├── hardware/
│   ├── schematics/
│   ├── pcb/
│   └── gerbers/
├── dashboard/
├── database/
├── benchmarks/
├── docs/
│   └── images/
├── requirements.txt
└── README.md
```

## Engineering Objectives

| Metric | Target |
|--------|--------|
| Supported peripheral interfaces | 6 |
| Automated test cases | 50+ |
| Automated test executions | 10,000+ |
| Injected fault detection rate | >= 95% |
| False failure rate | < 1% |
| Manual validation time reduction | >= 70% |

These objectives are preliminary engineering targets.
Experimental results will be published as development progresses.

## Author

**Zain Mustafa**

Electrical Engineering & Computer Engineering  
University of California, Davis

- [GitHub](https://github.com/ZainMGit)
- [LinkedIn](https://www.linkedin.com/in/zain-a-mustafa/)
- [Portfolio](https://zainlink.com/portfolio)
