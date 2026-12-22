#define GAS_SENSOR A0
#define BUZZER 8
#define LED 13

int gasValue = 0;
int gasThreshold = 400;

void setup() {

  Serial.begin(9600);

  pinMode(GAS_SENSOR, INPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);

  digitalWrite(BUZZER, LOW);
  digitalWrite(LED, LOW);

  Serial.println("==============================");
  Serial.println("GAS LEAKAGE DETECTION SYSTEM");
  Serial.println("==============================");

  Serial.println("System Initializing...");

  delay(2000);

  Serial.println("Monitoring Started!");
}

void loop() {

  gasValue = analogRead(GAS_SENSOR);

  Serial.print("Gas Sensor Value: ");
  Serial.println(gasValue);

  if (gasValue > gasThreshold) {

    Serial.println("WARNING: GAS LEVEL ABOVE SET LIMIT!");

    digitalWrite(BUZZER, HIGH);
    digitalWrite(LED, HIGH);

  }

  else {

    Serial.println("Gas Level Below Set Limit");

    digitalWrite(BUZZER, LOW);
    digitalWrite(LED, LOW);

  }

  Serial.println("------------------------------");

  delay(1000);
}
