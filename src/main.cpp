#include <Arduino.h>

TaskHandle_t tareaAHandle = NULL;
TaskHandle_t tareaBHandle = NULL;
TaskHandle_t tareaUnicaHandle = NULL;

// Parte A: tareas, vTaskDelay, xTaskCreate, xTaskCreatePinnedToCore,
// xPortGetCoreID y vTaskDelete

void tareaA(void *parameter) {
  for (;;) {
    Serial.print("[Tarea A] Ejecutandose en nucleo: ");
    Serial.println(xPortGetCoreID());
    Serial.println("[Tarea A] Mensaje periodico cada 1 segundo");
    vTaskDelay(1000 / portTICK_PERIOD_MS);
  }
}

void tareaB(void *parameter) {
  for (;;) {
    Serial.print("[Tarea B] Ejecutandose en nucleo: ");
    Serial.println(xPortGetCoreID());
    Serial.println("[Tarea B] Mensaje periodico cada 1.5 segundos");
    vTaskDelay(1500 / portTICK_PERIOD_MS);
  }
}

void tareaUnica(void *parameter) {
  Serial.print("[Tarea Unica] Ejecutandose en nucleo: ");
  Serial.println(xPortGetCoreID());
  Serial.println("[Tarea Unica] Esta tarea solo se ejecuta una vez");
  Serial.println("[Tarea Unica] Se elimina con vTaskDelete(NULL)");
  vTaskDelete(NULL);
}

void setup() {
  Serial.begin(115200);
  delay(1500);

  Serial.println();
  Serial.println("====================================");
  Serial.println("PRACTICA 4 - PARTE A");
  Serial.println("FreeRTOS en ESP32-S3");
  Serial.println("====================================");

  // Tarea A fijada al nucleo 0
  xTaskCreatePinnedToCore(
    tareaA,              // Funcion
    "TareaA",            // Nombre
    4096,                // Stack
    NULL,                // Parametro
    1,                   // Prioridad
    &tareaAHandle,       // Handle
    0                    // Nucleo
  );

  // Tarea B fijada al nucleo 1
  xTaskCreatePinnedToCore(
    tareaB,
    "TareaB",
    4096,
    NULL,
    1,
    &tareaBHandle,
    1
  );

  // Tarea de una sola ejecucion
  xTaskCreate(
    tareaUnica,
    "TareaUnica",
    4096,
    NULL,
    1,
    &tareaUnicaHandle
  );

  Serial.println("[Setup] Tareas creadas correctamente");
}

void loop() {
  Serial.print("[Loop Arduino] Ejecutandose en nucleo: ");
  Serial.println(xPortGetCoreID());
  Serial.println("[Loop Arduino] Activo cada 2 segundos");
  vTaskDelay(2000 / portTICK_PERIOD_MS);
}