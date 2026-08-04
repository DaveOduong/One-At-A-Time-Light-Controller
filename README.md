# Arduino Switch-Controlled LEDs

A simple Arduino project that controls four LEDs using four push buttons. Each button is assigned to a specific LED. When a button is pressed, its corresponding LED turns on while all other LEDs turn off. If no button is pressed, all LEDs remain off.

---

## Components Required

* Arduino Uno (or compatible)
* 4 Push Buttons
* 4 LEDs (Red, Yellow, Green, Blue or any color)
* 4 × 220Ω Resistors
* Breadboard
* Jumper Wires
* USB Cable

---

## Pin Connections

### Push Buttons

| Button | Arduino Pin |
| ------ | ----------: |
| SW1    |          D5 |
| SW2    |          D4 |
| SW3    |          D3 |
| SW4    |          D2 |

### LEDs

| LED | Arduino Pin |
| --- | ----------: |
| L1  |         D12 |
| L2  |         D11 |
| L3  |         D10 |
| L4  |          D9 |

---

## How It Works

The program continuously checks the state of the four push buttons using an `if`–`else if` statement.

* Press **SW1** to turn on **L1**.
* Press **SW2** to turn on **L2**.
* Press **SW3** to turn on **L3**.
* Press **SW4** to turn on **L4**.
* If no button is pressed, all LEDs remain off.

To ensure only one LED turns on at a time, the program uses priority logic with `else if` statements. The Arduino checks each switch in sequence, and the first button detected as pressed turns on its corresponding LED while turning off the others. Any remaining button checks are skipped.

---

## How to Run

1. Connect the LEDs and push buttons according to the pin connections above.
2. Open the Arduino IDE.
3. Save the code as `SwitchLEDControl.ino`.
4. Select your Arduino board and COM port.
5. Upload the sketch.
6. Press the buttons to control the LEDs.

---

## Learning Objectives

* Reading digital inputs
* Controlling digital outputs
* Using `if`, `else if`, and `else` statements
* Working with push buttons and LEDs
* Understanding basic Arduino programming

---

## Project Structure

```text
SwitchLEDControl/
│
├── SwitchLEDControl.ino
└── README.md
```

---

## License

This project is intended for educational purposes.

---

## Author

**Dave Odu*ong*
