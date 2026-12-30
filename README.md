# Automated Cat Feeder

An automated pet feeder built using an **Arduino Nano, stepper motor, A4988 motor driver, and 3D-printed components**. The system uses a motor-driven auger mechanism to automatically dispense food, providing a simple and customizable solution for automated pet feeding.

The project is designed to be easily modified and expanded. The Arduino code can be adapted to support different feeding methods and triggering mechanisms, including scheduled timers, pressure sensors, Wi-Fi connectivity, and other forms of automation. (Atatch a clock / use wifi board)

## How It Works

The feeder uses a stepper motor connected to a 3D-printed auger mechanism. When triggered, the Arduino sends pulses to the A4988 motor driver, rotating the motor and dispensing food through the feeder.

Both the amount of food dispensed and the frequency of feeding can be adjusted directly in the Arduino code.

## Components

- Arduino Nano
- Stepper motor
- A4988 stepper motor driver
- 3D-printed mechanical components
- Power supply and dc female jack
- On Off switch
- Connecting wires

## Recreating the Project

1. **Print the Parts:** 3D-print all components
2. **Assemble the Feeder:** Put together the printed components and install the stepper motor and auger mechanism
3. **Wire the Electronics:** Connect the Arduino Nano, A4988 driver, and stepper motor
4. **Upload the Code:** Open the Arduino sketch in the Arduino IDE and upload it to the Nano
5. **Test and Adjust:** Run the feeder and adjust the dispensing amount and feeding interval

## How to Use

Once assembled and programmed, the feeder will automatically dispense food at the interval specified in the Arduino code.

Two main settings control the feeding process:

### Adjusting the Amount of Food

Inside the `auger()` function, find the following section:

```cpp
for (int i = 0; i < 50; i++) {
    // i < X. Increase X to make more food dispense
    digitalWrite(stepPin, HIGH);
    delayMicroseconds(microDelay);
    digitalWrite(stepPin, LOW);
    delayMicroseconds(microDelay);
}
```

- **Increase `50`** to rotate the auger more and dispense more food.
- **Decrease `50`** to rotate the auger less and dispense less food.

The exact amount dispensed depends on the food type and mechanical setup.

### Adjusting Feeding Frequency

Inside the main `loop()`, find:

```cpp
void loop() {
    auger();
    delay(10000); // How often food dispenses
}
```

- **Increase `10000`** to increase the time between feedings.
- **Decrease `10000`** to decrease the time between feedings.

The delay is measured in milliseconds. For example, `10000` equals 10 seconds.

## Customization & Future Modifications

The project is a starting point for further development. The existing code and hardware can be modified to support:

- **Scheduled Feeding:** Dispense food at specific times using a timer or real-time clock module
- **Pressure Sensors:** Trigger feeding based on pressure sensor readings
- **Wi-Fi Connectivity:** Add wireless control and remote feeding using an ESP32 or compatible module
- **Custom Triggers:** Dispense food based on other sensors, inputs, or automated conditions

## Notes

This project is intended as a customizable DIY electronics and mechanical engineering project. Test and calibrate the dispensing mechanism before relying on it for pet feeding. Ensure the mechanism operates reliably and does not jam or over-dispense. 

Feel free to modify the design and code to suit your own needs! Message me with any questions.
