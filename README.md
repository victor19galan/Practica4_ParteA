# 📘 Práctica 4 – Parte A

## FreeRTOS en ESP32 (Introducción a multitarea)

---

## 📌 Descripción

En esta parte de la práctica se introduce el uso de **FreeRTOS en el ESP32**, con el objetivo de comprender cómo un sistema operativo en tiempo real permite ejecutar múltiples tareas de forma concurrente.

Se implementan varias tareas que se ejecutan en paralelo, mostrando su funcionamiento mediante el monitor serie.

---

## 🎯 Objetivos

* Comprender el concepto de **multitarea**
* Crear tareas con `xTaskCreate()` y `xTaskCreatePinnedToCore()`
* Usar `vTaskDelay()` para gestionar tiempos de ejecución
* Identificar en qué **núcleo** se ejecuta cada tarea
* Entender el uso de prioridades en FreeRTOS

---

## ⚙️ Funcionamiento del programa

El programa crea varias tareas:

* 🔹 **Tarea A**: imprime un mensaje cada 1 segundo
* 🔹 **Tarea B**: imprime un mensaje cada 1.5 segundos
* 🔹 **Tarea única**: se ejecuta una sola vez y se elimina
* 🔹 **Loop principal**: sigue ejecutándose como una tarea más

Cada tarea muestra el **núcleo del ESP32** en el que se está ejecutando.

---

## 🧠 Conceptos clave utilizados

* **FreeRTOS** → sistema operativo en tiempo real
* **Tareas (Tasks)** → funciones que se ejecutan en paralelo
* **vTaskDelay()** → pausa una tarea sin bloquear el sistema
* **Multinúcleo** → uso de Core 0 y Core 1
* **vTaskDelete()** → elimina tareas

---

## ▶️ Ejecución

1. Subir el código al ESP32
2. Abrir el monitor serie (115200 baudios)

---

## 🔍 Resultado esperado

En el monitor serie se observan mensajes de distintas tareas ejecutándose de forma simultánea:

```
[Tarea A] Ejecutandose en nucleo: 0
[Tarea B] Ejecutandose en nucleo: 1
[Loop Arduino] Ejecutandose en nucleo: 1
```

Los mensajes aparecen **intercalados**, lo que demuestra la ejecución concurrente.

---

## ✅ Conclusión

Esta parte demuestra cómo el ESP32 puede ejecutar múltiples tareas de forma simultánea utilizando FreeRTOS, aprovechando sus dos núcleos y permitiendo una mejor gestión del tiempo de CPU.

---
