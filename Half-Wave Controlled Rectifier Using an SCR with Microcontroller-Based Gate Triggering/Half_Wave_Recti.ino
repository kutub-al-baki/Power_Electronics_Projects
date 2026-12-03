const int ZCD_PIN_1 = 2;
const int ZCD_PIN_2 = 3;
const int SCR1_PIN = 5;
volatile int deg1 = 90;
volatile bool detect1 = false;
volatile bool detect2 = false;
void setup() {
pinMode(SCR1_PIN, OUTPUT);
digitalWrite(SCR1_PIN, LOW);
attachInterrupt(0, handleZCD1, RISING);
Serial.begin(9600);
Serial.println("Dual-Channel AC Phase Control Ready.");
}
void loop() {
if (detect1) {
detect1 = false;
Serial.println("ZCD Triggered: Channel 1 (Pin 2)");
}
}
void handleZCD1() {
detect1 = true;
unsigned long angleDelay1 = (10000UL * deg1) / 180UL;
delayMicroseconds(angleDelay1);
digitalWrite(SCR1_PIN, HIGH);
delayMicroseconds(30);
digitalWrite(SCR1_PIN, LOW);
}