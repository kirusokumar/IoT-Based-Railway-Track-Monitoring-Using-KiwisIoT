#include <ESP8266WiFi.h>
#include <KiwisIoT.h>

#define TRIG_PIN D5
#define ECHO_PIN D6
#define VIBRATION_PIN D7

// WiFi credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_TOPIC_ID";

KiwisIoT kiwisiot(ssid, pass, topic);

// Demonstration obstacle threshold
const float DISTANCE_LIMIT = 20.0;

// Change to false if your SW-420
// module outputs LOW when vibration is detected.
const bool VIBRATION_ACTIVE_HIGH = true;

float measureDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  unsigned long duration = pulseIn(
    ECHO_PIN, HIGH, 30000
  );

  if (duration == 0) {
    return -1;
  }

  float distance = duration * 0.0343 / 2.0;

  return distance;
}

void setup() {
  Serial.begin(115200);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(VIBRATION_PIN, INPUT);

  kiwisiot.begin();

  Serial.println("Railway Track Monitoring Started");
}

void loop() {
  kiwisiot.run();

  // Measure object distance
  float distance = measureDistance();

  // Read vibration sensor
  int vibrationValue = digitalRead(VIBRATION_PIN);

  bool vibrationDetected;

  if (VIBRATION_ACTIVE_HIGH) {
    vibrationDetected = (vibrationValue == HIGH);
  } else {
    vibrationDetected = (vibrationValue == LOW);
  }

  String vibrationStatus =
      vibrationDetected ? "VIBRATION DETECTED" : "NO VIBRATION";

  String trackStatus = "TRACK STATUS NORMAL";

  if (distance < 0) {
    trackStatus = "DISTANCE SENSOR ERROR";
  }
  else if (distance <= DISTANCE_LIMIT ||
           vibrationDetected) {
    trackStatus = "TRACK MONITORING ALERT";
  }

  // Send data to KiwisIoT
  kiwisiot.send("0", String(distance));
  kiwisiot.send("1", vibrationStatus);
  kiwisiot.send("2", trackStatus);

  // Serial Monitor
  Serial.println("----------------------------");

  Serial.print("Object Distance: ");

  if (distance >= 0) {
    Serial.print(distance);
    Serial.println(" cm");
  } else {
    Serial.println("Sensor Error");
  }

  Serial.print("Vibration Status: ");
  Serial.println(vibrationStatus);

  Serial.print("Railway Track Status: ");
  Serial.println(trackStatus);

  Serial.println("----------------------------");

  delay(1000);
}