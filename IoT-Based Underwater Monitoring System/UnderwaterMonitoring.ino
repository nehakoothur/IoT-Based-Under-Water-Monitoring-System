#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>

#define DHTPIN 2          // Pin where DHT11 is connected
#define DHTTYPE DHT11     // DHT 11
#define RAIN_PIN A2        // Pin for Rain Sensor
#define LDR_PIN A1        // Pin for LDR
#define GAS_PIN A0

DHT dht(DHTPIN, DHTTYPE);
LiquidCrystal_I2C lcd(0x27, 16, 2); // Adjust the address as needed

void setup() {
    Serial.begin(9600);
    dht.begin();
    lcd.init();
    lcd.backlight();
}

void loop() {
    // Read temperature and humidity
    float h = dht.readHumidity();
    float t = dht.readTemperature();

    // Read LDR value
    int ldrValue = digitalRead(LDR_PIN);

    // Read Rain sensor value
    int rainValue = digitalRead(RAIN_PIN);

    int GasValue = digitalRead(GAS_PIN);

    // Display data on the LCD
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("T:");
    lcd.print(t);
    lcd.print("C ");
    lcd.print("G:");
    lcd.print(GasValue == HIGH ? "No" : "Yes");

    lcd.setCursor(0, 1);
    lcd.print("Fire:");
    lcd.print(ldrValue == HIGH ? "No" : "Yes");
    lcd.print(" S:");
    lcd.print(rainValue == HIGH ? "No" : "Yes");

    delay(2000); // Update every 2 seconds
}