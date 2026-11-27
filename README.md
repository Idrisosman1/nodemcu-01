# nodemcu-01 – Blink på NodeMCU

## Översikt
En lysdiod blinkar varje halv sekund. Kortet skriver samtidigt "PÅ" och "AV" till datorn.

**Du behöver:** NodeMCU (Plusivo), lysdiod, 330 Ω motstånd, kopplingsplatta, 1 sladd, USB-kabel.

## 1. Kom igång
1. Installera **Arduino IDE** från arduino.cc.
2. **File → Preferences** (Mac: **Arduino IDE → Settings**): klistra in Boards Manager-URL:en (se tabellen).
3. **Boards Manager**: sök `esp8266` och installera.
4. Koppla in kortet med USB och välj **Board** och **Port** under **Tools**.

## 2. Mikroprocessor
**ESP8266** (på ett NodeMCU-kort) med inbyggt WiFi.

| Inställning i Arduino IDE | Värde |
|---|---|
| Boards Manager-URL | `http://arduino.esp8266.com/stable/package_esp8266com_index.json` |
| Board | NodeMCU 1.0 (ESP-12E Module) |
| Port | `/dev/cu.usbserial-…` (Mac) / `COMx` (Windows) |
| Drivrutin | CH340 |

## 3. Koppla kretsen

![Koppling](koppling.svg)

Strömmen går i en sluten ring: **D1 → lysdiod → motstånd → GND**. Motståndet (330 ohm) skyddar lampan. Lysdioden funkar bara åt ett håll: **långa benet mot D1**.

## 4. Två basfunktionerna i Arduino
```cpp
void setup() { }   // körs EN gång vid start
void loop()  { }   // körs om och om igen
```

## 5. Portinitialisering
Görs i `setup()`. Här bestämmer man vad pinnarna ska göra.
```cpp
pinMode(D1, OUTPUT);   // D1 blir en utgång som kan ge ström
Serial.begin(115200);  // startar kontakten med datorn (hastighet)
```

## 6. Kod med förklaringar
Hela koden: [`blink.ino`](blink.ino)

```cpp
digitalWrite(D1, HIGH);  // ström på  -> lampan tänds
delay(500);              // vänta 500 ms
digitalWrite(D1, LOW);   // ström av  -> lampan släcks
delay(500);
```

## 7. Ladda upp och testa
1. Klicka på **pilen (→)** i Arduino IDE och vänta på "Hard resetting".
2. Lampan blinkar.
3. Öppna **Serial Monitor** (🔍 uppe till höger), välj **115200 baud** och se `PÅ` / `AV` rulla förbi.

## Tips
- Lyser inget? Vänd på lysdioden (långa benet mot D1).
- Kolla att sladden sitter på samma pinne som i koden (**D1**).
- Ingen port? Koppla in kortet först, byt USB-kabel eller installera CH340-drivrutinen.
- Snabbare blink? Ändra `500` till `100`.
