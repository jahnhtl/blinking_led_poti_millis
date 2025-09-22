// Blinking LED with Poti
// Philipp Jahn

#include <Arduino.h>

#define POTI_PIN A1

void setup()
{
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(POTI_PIN, INPUT);
}

void loop()
{
  int poti_value;
  int blink_time;
  
  static unsigned long previous_millis = 0;
  unsigned long current_millis;
  static bool led_state = LOW;
  
  poti_value = analogRead(POTI_PIN);
  
  blink_time = map(poti_value, 0, 1023, 50, 1000);
  
  current_millis = millis();
  
  if (current_millis - previous_millis > (unsigned long) (blink_time / 2))
  {
    previous_millis = current_millis;
    led_state = !led_state;
    digitalWrite(LED_BUILTIN, led_state);
  }
}
