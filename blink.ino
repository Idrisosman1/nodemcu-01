// Blink – NodeMCU (ESP8266)
// En lysdiod på D1 blinkar och kortet skriver status till Serial Monitor.
// Koppling: D1 -> lysdiod (långt ben) -> lysdiod (kort ben) -> 330 Ω -> GND

const int LED = D1;              // vilken pinne lysdioden sitter på

void setup() {                   // körs EN gång när kortet startar
  Serial.begin(115200);          // starta kontakten med datorn (115200 baud)
  pinMode(LED, OUTPUT);          // D1 ska skicka ut ström
  Serial.println("Start!");
}

void loop() {                    // körs om och om igen, för alltid
  digitalWrite(LED, HIGH);       // ström på  -> lysdioden tänds
  Serial.println("PÅ");
  delay(500);                    // vänta 500 ms

  digitalWrite(LED, LOW);        // ström av  -> lysdioden släcks
  Serial.println("AV");
  delay(500);
}
