# Alpaca Party Poncho
Justin's Alpaca Party Poncho! 
It's got lights!! 

![IMG_8118](https://github.com/user-attachments/assets/71d9f510-d9d5-43b3-9130-b691b19aed71)

## Updating 
Downlaod tha Arduino IDE before heading to playa at https://www.arduino.cc/en/software/

Before heading to playa, configure your project to use the ESP32 dev board and the neopixel library.
This will take time to downlaod. 

## Coding Guidelines
Avoid calling `show()` back-to-back - the ESP needs time to process the first command. Give some `delay()` before moving on.
`delay()` is a wait in milliseconds. 

You can update the strips using `setPixelColor` - first argument is the pixel number, then red, then blue, then green. Everything is a scale of 0-255.

Colors can also be programmed in HSV for easier rainbows. You're good at math. You can do this.

## Upload Instructions
To upload, disconect the LEDs from your poncho and disconnect the battery from the ESP32.
Following that, connect a USB-C cable to the ESP32 and select the upload button in Arduino IDE (looks like ->).

That should upload. If it doesn't check that the dropdown for the devboard says `/dev/cu.usb...` and that it looks generally happy.

