# Build journal - ESP32 Pulse Oximeter
**Total time:** ~6 hours  
**Goal:** Build a compact, low-cost heart rate and blood oxygen (SpO2) monitor from scratch as my first hardware project.

---

### Entry 1: Circuit Planning & Firmware Simulation (Wokwi)
- **What i did:** Researched how pulse oximeters use red and infrared LEDs (photoplethysmography) to calculate heart rate and SpO2. Wired up an ESP32, I2C OLED display, and sensor setup in Wokwi and wrote `pulse_oximeter.ino` using the SparkFun MAX3010x and Adafruit SSD1306 libraries.
- **What i learned:** Learned how the I2C protocol lets both the OLED display and MAX30102 sensor share the exact same two data pins (`SDA` and `SCL`) using different I2C addresses.

### Entry 2: Custom Schematic & PCB Layout (EasyEDA)
- **What i did:** Created the schematic in EasyEDA with the ESP32-C3 SuperMini (`U1`), two 1x4 female headers (`H1` and `H2`) for the OLED and MAX30102 modules, and two `4.7kΩ` I2C pull-up resistors (`R1` and `R2`). Laid out the 2-layer board (`49mm x 33mm`), routed all connections, verified zero DRC errors, and exported the Gerber fabrication files.
- **What i learned:** Learned how footprints match physical header pin spacing (2.54mm), how to place silkscreen labels cleanly, and why pull-up resistors keep I2C signals stable.

### Entry 3: 3D Enclosure Design (Tinkercad)
- **What i did:** Designed a two-piece 3D-printable enclosure (`55.5mm x 39.5mm x 16mm`) consisting of an open-top tray and a flat top lid. Cut a through-hole slot for the ESP32's USB-C charging port on the front wall, plus a `24mm x 14mm` window for the OLED screen and a `10mm` circular cutout for the fingertip sensor on the lid. Verified PCB fit using a `49mm x 33mm` test block and checked the `.stl` mesh in 3D Viewer.
- **What I learned:** Learned how to use Hole shapes, alignment tools, wall thickness clearances, and 3D mesh inspection to make sure parts actually fit before printing.

### Entry 4: Documentation & GitHub Setup
- **What I did:** Organized the Gerber `.zip`, `.stl` case, Arduino `.ino` firmware, `README.md`, Bill of Materials (BOM), and this build journal into a public GitHub repository ready for fabrication.

