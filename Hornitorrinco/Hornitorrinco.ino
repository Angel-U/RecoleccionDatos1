// Cantidad total aproximada de puntos por ciclo
const int PUNTOS = 300;

// Tiempo entre muestras (ms)
// Mientras menor sea, más suave se verá la señal
const int DELAY = 20;

void setup() {

  Serial.begin(9600);
}
// Función para romper la gráfica
// Enviamos "nan" (Not a Number)
// El Serial Plotter NO dibuja ni conecta ese punto
// Esto evita los picos gigantes entre tramos

void romperLinea() {
  Serial.println("nan");
}

void loop() {

  // TRAMO 1: De -1 a 0  →  y = 0
  // Línea horizontal en cero
 
  for (int i = 0; i <= PUNTOS/5; i++) {
    Serial.println(0);   // Enviamos valor constante 0
    delay(DELAY);        // Espera pequeña para suavizar
  }

  romperLinea();  // Cortamos la gráfica antes del siguiente tramo

  // TRAMO 2: De 0 a 1  →  y = -1
  // Línea horizontal en -1
 
  for (int i = 0; i <= PUNTOS/5; i++) {
    Serial.println(-1);  // Valor constante -1
    delay(DELAY);
  }

  romperLinea();

  // TRAMO 3: De 1 a 2  →  y = -sin(pi x)
  // Curva senoidal negativa
  for (int i = 0; i <= PUNTOS/5; i++) {
    
    // Calculamos el valor de x en el intervalo 1 a 2
    float x = 1.0 + (1.0 * i / (PUNTOS/5));
    
    // Aplicamos la función matemática
    float y = -sin(PI * x);

    // Enviamos el resultado al Serial Plotter
    Serial.println(y);

    delay(DELAY);
  }

  romperLinea();

  // TRAMO 4: De 2 a 4  →  y = sin(pi x)
  // Curva senoidal positiva
 
  for (int i = 0; i <= 2*(PUNTOS/5); i++) {

    // Ahora el intervalo es más largo (2 unidades)
    float x = 2.0 + (2.0 * i / (2*(PUNTOS/5)));

    float y = sin(PI * x);

    Serial.println(y);

    delay(DELAY);
  }

  romperLinea();

  // TRAMO 5: De 4 a 6  →  y = 0
  // Regreso a línea horizontal

  for (int i = 0; i <= PUNTOS/5; i++) {
    Serial.println(0);
    delay(DELAY);
  }

  // Pausa antes de repetir el latido completo
  delay(2000);
}