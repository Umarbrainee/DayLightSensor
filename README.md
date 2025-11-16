# Arduino Daylight Sensor

**Tinkercad Project Link:**  
[https://www.tinkercad.com/things/7JrdDoa5Y6K-daylightsensor?sharecode=M62qK2BSRVEJyXAzkUVcZsQD8dMQIKC4wgP3Q3RefVU](https://www.tinkercad.com/things/7JrdDoa5Y6K-daylightsensor?sharecode=M62qK2BSRVEJyXAzkUVcZsQD8dMQIKC4wgP3Q3RefVUr)

This project demonstrates a simple **daylight detection system** using a
photoresistor (LDR) and Arduino.\
When light shines on the photoresistor, it detects a higher light level
and triggers an LED to turn on.

## How It Works

-   A photoresistor changes its resistance based on the surrounding
    light.
-   The Arduino reads this change as an analog value.
-   When the light level crosses a certain threshold, the LED turns on.
-   You can modify the threshold inside the Arduino code to set how
    sensitive the daylight detection should be.

## Features

-   Simple daylight sensor made using a photoresistor.
-   LED turns on automatically when light is detected.
-   Fully customizable sensitivity and LED behavior through code.
-   Ideal for beginners exploring analog sensors with Arduino.

## Customization

In the code, you can adjust: - The light threshold required to activate
the LED. - LED blinking or solid-on behavior. - How frequently the
Arduino checks the light level.

## Purpose

This README describes the overall behavior of the daylight sensor.\
The main Arduino file in this repository allows you to adjust the
sensitivity, LED response, and wiring setup as needed.
