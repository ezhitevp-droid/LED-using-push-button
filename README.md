# 💡 LED Control Using Push Button

![Arduino](https://img.shields.io/badge/Platform-Arduino-00979D?style=flat-square&logo=arduino)
![Language](https://img.shields.io/badge/Language-C%2B%2B-blue?style=flat-square)
![Project](https://img.shields.io/badge/Project-Beginner%20Electronics-orange?style=flat-square)
![Status](https://img.shields.io/badge/Status-Completed-success?style=flat-square)

## 📌 Project Description

The **LED Control Using Push Button** project demonstrates how to control an LED using a push button connected to an Arduino microcontroller.

When the push button is pressed, the LED turns ON. When the button is released, the LED turns OFF.

This project introduces the fundamentals of digital input and output, GPIO pin configuration, button interfacing, and basic embedded programming.

## 🎯 Objectives

- Understand digital input and output operations.
- Learn how to interface a push button with a microcontroller.
- Control an LED using programmed instructions.
- Understand GPIO pin configuration.
- Develop basic embedded systems programming skills.
- Gain practical experience in hardware-software integration.

## 🛠️ Components Required

| Component | Quantity | Description |
|---|---:|---|
| Arduino UNO | 1 | Microcontroller board |
| LED | 1 | Output indicator |
| Push Button | 1 | Digital input control |
| 220Ω Resistor | 1 | LED current limiting resistor |
| Jumper Wires | Several | Circuit connections |
| Breadboard | 1 | Circuit assembly |

## 🔌 Circuit Connections

### LED Connections

| LED Pin | Arduino Connection |
|---|---|
| Anode (+) | Digital Pin 8 through a 220Ω resistor |
| Cathode (-) | GND |

### Push Button Connections

| Push Button Pin | Arduino Connection |
|---|---|
| One terminal | Digital Pin 2 |
| Other terminal | GND |

The Arduino's internal pull-up resistor is enabled using `INPUT_PULLUP`, so an external pull-up resistor is not required.

## 🖼️ Circuit Diagram

Upload your circuit diagram or project photograph to your repository and replace the placeholder below.

```md
![LED Control Using Push Button Circuit](images/circuit-diagram.png)
```

> 📷 Add your circuit diagram inside an `images` folder in your GitHub repository.

## ⚙️ Working Principle

1. The Arduino configures Digital Pin 2 as an input using the internal pull-up resistor.
2. The push button is connected between Digital Pin 2 and Ground.
3. When the button is released, the input reads `HIGH`.
4. When the button is pressed, the input reads `LOW`.
5. The Arduino detects the button state and controls the LED connected to Digital Pin 8.
6. The LED turns ON when the button is pressed and OFF when it is released.

## 💻 Arduino Code

```cpp
// LED Control Using Push Button

const int ledPin = 8;
const int buttonPin = 2;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  if (buttonState == LOW) {
    digitalWrite(ledPin, HIGH);  // LED ON
  } 
  else {
    digitalWrite(ledPin, LOW);   // LED OFF
  }
}
```

## 📊 Output

| Push Button State | LED State |
|---|---|
| Pressed | ON 💡 |
| Released | OFF |

The LED responds directly to the push button, demonstrating the interaction between a digital input and a digital output.

## 🌍 Applications

- Electronic switching systems
- Push-button control circuits
- Embedded system input devices
- Home automation systems
- Control panels
- Digital logic experiments
- Interactive electronic projects

## 📚 Learning Outcomes

Through this project, I learned:

- Digital input reading using `digitalRead()`.
- Digital output control using `digitalWrite()`.
- GPIO pin configuration using `pinMode()`.
- Push button interfacing with Arduino.
- Using the internal pull-up resistor.
- Conditional statements in Arduino programming.
- Basic hardware-software interaction.
- Practical circuit building and troubleshooting.

## 🚀 Future Improvements

- Implement LED toggle functionality.
- Control multiple LEDs using a push button.
- Add button debouncing.
- Control an LED using multiple push buttons.
- Interface the button with ESP32.
- Develop a smart home control system.

## 📁 Project Structure

```text
LED-Control-Using-Push-Button/
│
├── README.md
├── LED_Button_Control.ino
│
└── images/
    └── circuit-diagram.png
```

## 👨‍💻 Author

**Your Name**

- GitHub: [Your GitHub Profile](https://github.com/your-username)
- LinkedIn: [Your LinkedIn Profile](https://www.linkedin.com/in/your-profile/)

## 📄 License

This project is licensed under the **MIT License**.

You are free to use, modify, and distribute this project for educational and personal purposes.

---

⭐ If you find this project useful, consider giving the repository a star!
