void setup()
{
    // set up output pins
    pinMode(3, OUTPUT);
    pinMode(10, OUTPUT);
    
    // blink red LED on and off twice
        digitalWrite(10, HIGH);
        delay(500);
        digitalWrite(10, LOW);
        delay(500);
        digitalWrite(10, HIGH);
        delay(500);
        digitalWrite(10, LOW);
    // wait one second
    delay (1500);
    
    // blink yellow LED on and off thrice
        digitalWrite(3, HIGH);
        delay(250);
        digitalWrite(3, LOW);
        delay(1000); 
        digitalWrite(3, HIGH);
        delay(250);
        digitalWrite(3, LOW);
        delay(1000); 
        digitalWrite(3, HIGH);
        delay(250);
        digitalWrite(3, LOW);
    // wait three seconds
    delay (3000);
}

void loop()
{
    // blink both LEDs on and off alternatively
    digitalWrite(10, HIGH);
    digitalWrite(3, HIGH);
    delay(500);
    digitalWrite(3, LOW);
    digitalWrite(10, LOW);
    delay(200);
}