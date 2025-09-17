void setup() {
  Serial.begin(9600);
}

// Constants
const float VIN = 5.0;
const float voltageDividerRatio = 11.0;
const float knownResistor = 10000.0; // 10kΩ
const float shuntResistor = 10.0;    // 10Ω shunt for current

void loop() {
  // --- Voltage Measurement (A0) ---
  int rawVoltage = analogRead(A0);
  float vinVoltage = (rawVoltage * VIN / 1023.0) * voltageDividerRatio;

  // --- Current Measurement (A1) ---
  int rawShunt = analogRead(A1);
  float vShunt = (rawShunt * VIN / 1023.0);
  float current = vShunt / shuntResistor;

  // --- Resistance Measurement (A2) ---
  int rawDivider = analogRead(A2);
  float vOut = (rawDivider * VIN / 1023.0);
  float unknownResistor = -1;
  if (vOut < VIN && (VIN - vOut) > 0.01) {
    unknownResistor = (vOut * knownResistor) / (VIN - vOut);
  }

  // --- Serial Output ---
  Serial.print("Voltage: ");
  Serial.print(vinVoltage, 2);
  Serial.print(" V, ");

  Serial.print("Current: ");
  Serial.print(current * 1000, 2);
  Serial.print(" mA, ");

  Serial.print("Resistance: ");
  if (unknownResistor > 0) {
    Serial.print(unknownResistor, 1);
    Serial.println(" ohms");
  } else {
    Serial.println("Invalid");
  }
}
