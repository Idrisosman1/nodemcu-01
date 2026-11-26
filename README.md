# nodemcu-01 – Blink på NodeMCU

## Översikt
En lysdiod blinkar varje halv sekund. Kortet skriver samtidigt "PÅ" och "AV" till datorn.

![Koppling](koppling.svg)

**Du behöver:** NodeMCU (Plusivo), lysdiod, 330 Ω motstånd, kopplingsplatta, 1 sladd, USB-kabel.

## Mikroprocessor
**ESP8266** (på ett NodeMCU-kort) med inbyggt WiFi.

| Inställning i Arduino IDE | Värde |
|---|---|
| Boards Manager-URL | `http://arduino.esp8266.com/stable/package_esp8266com_index.json` |
| Board | NodeMCU 1.0 (ESP-12E Module) |
| Port | `/dev/cu.usbserial-…` (Mac) / `COMx` (Windows) |
| Drivrutin | CH340 |

## Två basfunktionerna i Arduino
```cpp
void setup() { }   // körs EN gång vid start
void loop()  { }   // körs om och om igen
```

## Portinitialisering
```cpp
pinMode(D1, OUTPUT);   // D1 blir en utgång som kan ge ström
Serial.begin(115200);  // startar kontakten med datorn
```

## Kod med förklaringar
Hela koden: [`blink.ino`](blink.ino)

```cpp
digitalWrite(D1, HIGH);  // ström på  -> lampan tänds
delay(500);              // vänta 500 ms
digitalWrite(D1, LOW);   // ström av  -> lampan släcks
delay(500);
```

**Testa:** Öppna Serial Monitor (🔍 uppe till höger), välj **115200 baud** och se `PÅ` / `AV` rulla förbi.

## Tips
- Lyser inget? Vänd på lysdioden (långa benet mot D1).
- Ingen port? Byt USB-kabel eller installera CH340-drivrutinen.
- Snabbare blink? Ändra `500` till `100`.
