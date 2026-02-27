// ECG TAQUICARDIA - VERSION CONTINUA
// No usa "nan", no se corta, se ve fluido

const float PASO = 0.02;     // resolución horizontal
const int DELAY_MS = 10;      // menor = más rápido (taquicardia)

float x = 0;

void setup() {
  Serial.begin(9600);
}

void loop() {

  // Un ciclo dura 2 unidades
  float t = fmod(x, 2.0);   // reinicia cada 2

  float y = 0;

  // -------------------------
  // TRAMOS DEL ECG
  // -------------------------

  // Línea base
  if (t < 0.3) {
    y = 0;
  }

  // Onda P pequeña
  else if (t < 0.5) {
    y = 0.3 * sin(PI * (t - 0.3) / 0.2);
  }

  // Pequeña bajada antes del QRS
  else if (t < 0.6) {
    y = -0.2;
  }

  // QRS angosto y alto
  else if (t < 0.7) {
    y = 2.5 * sin(PI * (t - 0.6) / 0.1);
  }

  // Bajada rápida después del pico
  else if (t < 0.8) {
    y = -0.8;
  }

  // Onda T
  else if (t < 1.2) {
    y = 0.6 * sin(PI * (t - 0.8) / 0.4);
  }

  // Regreso a línea base
  else {
    y = 0;
  }

  Serial.println(y);

  x += PASO;
  delay(DELAY_MS);
}
