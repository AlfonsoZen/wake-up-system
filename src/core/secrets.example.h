#pragma once

// =====================================================================
// PLANTILLA. Copiar a src/core/secrets.h y rellenar con los valores
// reales. secrets.h esta en .gitignore y NO se versiona.
//
//     cp src/core/secrets.example.h src/core/secrets.h
//
// Historico: hasta diciembre de 2026 estos valores vivian en claro dentro
// de src/core/config.h, committeado a un remoto PUBLICO. El historial se
// reescribio para purgarlos, pero hay que asumirlos comprometidos: se
// rotaron el app secret de SinricPro y la contrasena del Wi-Fi.
// No volver a poner credenciales en config.h.
// =====================================================================

// --- Wi-Fi ---
#define WIFI_SSID "mi-ssid"
#define WIFI_PASSWORD "mi-password"

// --- SinricPro (portal.sinric.pro -> Credentials) ---
// Son las mismas para todos los dispositivos de la cuenta.
#define SINRICPRO_APP_KEY "00000000-0000-0000-0000-000000000000"
#define SINRICPRO_APP_SECRET "00000000-0000-0000-0000-000000000000-00000000-0000-0000-0000-000000000000"

// Device ID de cada "Switch" creado en el dashboard de SinricPro. Cada uno
// es un alias independiente para Alexa (ej. "Computadora", "PC",
// "Mamalona"), pero todos disparan el mismo encendido del relevador.
// Agregar mas IDs aqui cuando se creen mas alias en el dashboard.
#define SINRICPRO_DEVICE_IDS { "000000000000000000000000" }
