// Aldy Putra Manurung

#include <SPI.h>
#include <MFRC522.h>
#include <Servo.h>

// RFID Module Pins
#define SS_PIN 10
#define RST_PIN 9

// Output Devices
#define LED_PIN 4
#define SERVO_PIN 3

// Create RFID and Servo Objects
MFRC522 rfid(SS_PIN, RST_PIN);
Servo lockServo;

void setup() {

  Serial.begin(9600);

  // Initialize SPI and RFID reader
  SPI.begin();
  rfid.PCD_Init();

  // Configure LED pin
  pinMode(LED_PIN, OUTPUT);

  // Attach servo motor
  lockServo.attach(SERVO_PIN);

  // Initial door lock position
  lockServo.write(0);

  Serial.println("RFID Door Lock System Ready");
  Serial.println("Please Scan Card...");
}

void loop() {

  // Check whether a card is available
  if (!rfid.PICC_IsNewCardPresent()) {
    return;
  }

  // Read card information
  if (!rfid.PICC_ReadCardSerial()) {
    return;
  }

  // Store UID value
  String cardID = "";

  for (byte i = 0; i < rfid.uid.size; i++) {

    if (rfid.uid.uidByte[i] < 0x10) {
      cardID += "0";
    }

    cardID += String(rfid.uid.uidByte[i], HEX);
  }

  cardID.toUpperCase();

  Serial.print("Detected UID : ");
  Serial.println(cardID);

  // Authorized RFID Card UID
  if (cardID == "11223344") {

    Serial.println("Authorized Access");

    digitalWrite(LED_PIN, HIGH);

    // Rotate servo to unlock position
    lockServo.write(90);

    delay(4000);

    // Return servo to lock position
    lockServo.write(0);

    digitalWrite(LED_PIN, LOW);

    Serial.println("Door Locked Again");
  }
  else {

    Serial.println("Unauthorized Card");

    digitalWrite(LED_PIN, LOW);
  }

  // Stop communication with current card
  rfid.PICC_HaltA();
}