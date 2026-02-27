// COHETE ACMESS - Versión SIMPLE que funciona en Serial Plotter

void setup() {
  Serial.begin(9600);
}

void loop() {
  // Generar puntos de x=0 a x=6
  for (float x = 0; x <= 6; x += 0.05) {
    float y;
    
    // Determinar el tramo
    if (x <= 1) {
      y = x;  // Tramo 1
    }
    else if (x <= 2) {
      y = 1;  // Tramo 2
    }
    else if (x <= 3) {
      y = x - 1;  // Tramo 3
    }
    else if (x <= 4) {
      // Tramo 4: coseno
      y = -0.5 * cos(2 * PI * (x - 3.5)) + 1.5;
    }
    else {
      y = -x + 6;  // Tramo 5
    }
    
    // ENVIAR SOLO UN VALOR - el plotter lo graficará contra el tiempo
    Serial.println(y, 3);
    
    delay(20);  // Controla la velocidad de la animación
  }
  
  delay(2000);  // Pausa antes de repetir
}