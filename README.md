# esp32-pulse-oximeter
Diy portable heart rate and spo2 monitor using an ESP32-C3,MAX30102 sensor,oled display,custom pcb and 3d printed case


hi! this is my first hardware project. I made a small pocket-sized pulse oximeter using an **ESP32-C3 supermini**, a **MAX30102** sensor and a **0.96" OLED screen**. I want to go into the medical field when I am older, so I thought it would be really cool to try building a real health gadget myself from scratch!

*(Note: this is just a beginner hobby project for learning—please don't use it as a real medical device.)*

## How it Works
When you put your finger on the MAX30102 sensor, it shines red and infrared light into your skin and checks how much light bounces back every time your heart beats. The ESP32 reads that data and figures out your heart rate (bpm) and blood oxygen level (spo2), then shows both numbers on the little OLED screen.

## Files in this Repo
- `Gerber_esp32-pulse-oximeter_PCB_esp32-pulse-oximeter_2026-12-19(1).zip` - My first custom circuit board (49mm x 33mm) that i designed in EasyEDA.
- `ESP32 Pulse Oximeter - 3D case(5).stl` - A 3D-printed box and lid i made in Tinkercad with holes for the USB-C cable, screen, and finger sensor.
- `pulse_oximeter.ino` - The Arduino code that runs on the ESP32.

## Wiring
Both the sensor and the screen connect using I2C with two 4.7k pull-up resistors:
- **3.3V** -> `3V3` on the ESP32
- **GND** -> `GND` on the ESP32
- **SDA** -> `GPIO 8`
- **SCL** -> `GPIO 9`


## Parts list (BOM)

| Part | Qty | What it's for | Source | Est. Price |
| :--- | :--- | :--- | :--- | :--- |
| Custom PCB (49mm x 33mm) | 5 | My 2-layer circuit board | JLCPCB | $4.54 |
| ESP32-C3 SuperMini | 1 | Main microcontroller | Robu.in / Amazon IN | $2.50 |
| MAX30102 Sensor Module | 1 | Heart rate & SpO2 sensor | Robu.in / Amazon IN | $2.50 |
| 0.96" I2C OLED Display | 1 | 128x64 screen for BPM and SpO2 | Robu.in / Amazon IN | $2.20 |
| 4.7k Resistors (0805) | 2 | Pull-up resistors for I2C | Robu.in / LCSC | $0.10 |
| 1x4 Female Headers (2.54mm) | 2 | Sockets to plug in the screen & sensor | Robu.in / Amazon IN | $0.30 |
| 3D Printed Case | 1 | Bottom box + lid printed in PLA | Robu.in 3D Printing | $2.50 |
| Starter Soldering Iron Kit | 1 | Soldering iron + solder wire for PCB assembly | Robu.in / Amazon IN | $6.00 |
| SMD Tweezers & Flux | 1 | To hold and solder the tiny 0805 resistors | Robu.in / Amazon IN | $2.50 |
| Desoldering Braid (Solder Wick) | 1 | To easily clean up any extra solder on small pins | Robu.in / Amazon IN | $1.00 |
| Isopropyl Alcohol & Swabs | 1 | To clean flux off the PCB after soldering | Local / Amazon IN | $1.50 |
| Kapton / Electrical Tape | 1 | To insulate modules and hold the lid in place | Robu.in / Amazon IN | $1.00 |
| USB-C Data Cable | 1 | To upload code and power the ESP32 | Robu.in / Amazon IN | $2.00 |
| Basic Digital Multimeter | 1 | To test connections and make sure nothing is shorted | Robu.in / Amazon IN | $4.50 |
| Estimated Shipping | - | JLCPCB international shipping + local delivery | JLCPCB / Robu.in | $10.00 |
| **Total** | | *(Including estimated shipping)* | | **~$43.14** |


## How will i put it Together
1. Order the PCB using `Gerber_esp32-pulse-oximeter_PCB_esp32-pulse-oximeter_2026-12-18.zip`.
2. 3D print `ESP32 Pulse Oximeter - 3D case(5).stl` .
3. Solder the headers, the two 4.7k resistors, and the ESP32 onto the board, then plug the OLED screen and sensor into the headers.
4. Upload `pulse_oximeter.ino` to the ESP32 using Arduino IDE.

## Design Screenshots & 3D CAD Link
- **Tinkercad 3D Enclosure Design:** https://www.tinkercad.com/things/iHzaGyzlGJl-esp32-pulse-oximeter-3d-case
<img width="1907" height="1077" alt="Screenshot 2026-12-18 151233" src="https://github.com/user-attachments/assets/8b9dfae7-661f-4a38-8acb-b3385e26e6ff" />
<img width="1911" height="1026" alt="Screenshot 2026-12-21 164804" src="https://github.com/user-attachments/assets/15ecf3c2-1604-4484-b773-fd5c7111bcd3" />
<img width="1197" height="755" alt="Screenshot 2026-12-21 132810" src="https://github.com/user-attachments/assets/9dad7667-babc-40f7-b68a-48021ab758b8" />
<img width="801" height="484" alt="Screenshot 2026-12-21 130825" src="https://github.com/user-attachments/assets/6d55f1bf-775a-4e1e-b39b-e96199bcaf28" />


