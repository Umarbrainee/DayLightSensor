int resistor; //introduce the variable for the photo resistor
int buzzer; // introduce the variable for the buzzer
int resistor_state; // introduce the variable to check the state of the photo resistor
void setup() {
 resistor = 2; // define variable with the resistor pin
 buzzer = 11; // define variable with the button pin
 pinMode(buzzer, OUTPUT); // the buzzer pin is selected as output
 pinMode(resistor, INPUT); // the photo resistor pin will be used as input
}


void loop() {
  resistor_state = digitalRead(resistor); //this reads and stores the state of the photo resistor 
  if(resistor_state == HIGH){ //if light shines on the photo resistor
    digitalWrite(buzzer, HIGH); // the buzzer will produce the given tune
    delay(400);
    digitalWrite(buzzer, LOW);
    delay(400);

  }
  else{ // if no light shines on the photo resistor no sound will be produced.
     digitalWrite(buzzer, LOW);
    delay(400);
  }
                    
}
