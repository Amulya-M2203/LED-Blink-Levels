💡 LED Blink Levels – Bare Metal Programming on ATmega328P

This project demonstrates four different approaches to control an LED using an ATmega328P microcontroller, progressing from simple digital I/O to direct hardware register access.

⚙️ Levels of Implementation
Level	Approach	Description
1️⃣	Using digitalWrite()- Basic LED blinking using Arduino functions.
2️⃣	Using Registers -	Controlling LED via DDRx and PORTx registers.
3️⃣	Using Direct Register Addressing -	Accessing and writing directly to register addresses (bare-metal style).
4️⃣	Using Structures - Accessing hardware registers using structure mapping for cleaner low-level code.

🧠 Concepts Covered
GPIO configuration
Register-level programming
Bit manipulation
Bare-metal embedded coding fundamentals

🧰 Tools Used
Microcontroller: ATmega328P
IDE/Simulator: Arduino IDE
Programming Language: C

🧱 Future Scope
Add timer-based LED control
Add external interrupt-based blinking
Port code to STM32 or ESP32

💬 “Every blinking LED is the heartbeat of an embedded engineer.”
