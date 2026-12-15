# Digital Voting Machine

An Arduino-based electronic voting machine for four candidates (A, B, C, D). Votes are cast with push buttons, live counts are shown on a 16x2 I2C LCD, and a result button announces the winner and resets the machine.

## Features

- Four candidates with one button each
- Live vote count on the LCD
- One vote per press: holding a button does not add extra votes
- Result button that shows the winner, a tie, or "No Vote Polled"
- Automatic reset after the result
- Output signals for vote and result indicators

## Components

| Component | Quantity |
|---|---|
| Arduino Uno (or compatible) | 1 |
| 16x2 LCD with I2C module (address `0x27`) | 1 |
| Push buttons | 5 |
| LEDs or buzzer (indicators) | 2 |
| Resistors for LEDs (220 Ω) | as needed |
| Breadboard and jumper wires | as needed |

## Wiring

| Arduino Pin | Connected To |
|---|---|
| D3 | Button: Candidate A |
| D4 | Button: Candidate B |
| D5 | Button: Candidate C |
| D6 | Button: Candidate D |
| D7 | Button: Result / Reset |
| D12 | Vote indicator |
| D13 | Result indicator |
| A4 (SDA) | LCD SDA |
| A5 (SCL) | LCD SCL |
| 5V | LCD VCC |
| GND | LCD GND, buttons, indicators |

Each button connects between its pin and **GND**. The sketch uses the internal pull-up resistors (`INPUT_PULLUP`), so buttons need no external resistors.

## Getting Started

1. Clone or download this repository.
2. Open `Digital_voting_machine.ino` in the Arduino IDE. The file must be inside a folder named `Digital_voting_machine`.
3. Install the **LiquidCrystal I2C** library from the Library Manager. `Wire` is built in.
4. Select your board and port, then upload.

If the LCD stays blank, adjust the contrast knob on the I2C module or change the address from `0x27` to `0x3F`.

## How to Use

1. Power on and wait for the intro screens to finish.
2. Press A, B, C or D to cast a vote. The count updates when the button is released.
3. Press the result button to see the outcome.
4. The counts reset to zero for the next round.

## Limitations

- Votes are held in memory only and are lost on power-off or reset.
- There is no voter authentication, so one person can vote more than once.
- This is an educational project and is not meant for real elections.

## Possible Improvements

- Save votes to EEPROM
- Add voter verification with RFID or fingerprint
- Protect the result button with a password or key switch

## Team

Tamim, Sandhi and Bushra
