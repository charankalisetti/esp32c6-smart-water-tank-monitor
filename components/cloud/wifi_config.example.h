/**
 * @file wifi_config.example.h
 * @brief Template for Wi-Fi, Blynk IoT, and Sinric Pro credentials.
 *
 * Copy this file to `components/cloud/wifi_config.h` and fill in your real
 * values locally. `components/cloud/wifi_config.h` is ignored by Git —
 * NEVER commit real credentials.
 */

#ifndef WIFI_CONFIG_H
#define WIFI_CONFIG_H

/* ---------------------------------------------------------------------------
 * Dual Wi-Fi Station credentials (Auto-Failover)
 * --------------------------------------------------------------------------- */
#define WIFI_PRIMARY_SSID       "YOUR_PRIMARY_WIFI_SSID"
#define WIFI_PRIMARY_PASSWORD   "YOUR_PRIMARY_WIFI_PASSWORD"

#define WIFI_SECONDARY_SSID     "YOUR_SECONDARY_WIFI_SSID"
#define WIFI_SECONDARY_PASSWORD "YOUR_SECONDARY_WIFI_PASSWORD"

/* Backward compatibility aliases */
#define WIFI_SSID               WIFI_PRIMARY_SSID
#define WIFI_PASSWORD           WIFI_PRIMARY_PASSWORD

/* ---------------------------------------------------------------------------
 * Blynk IoT cloud settings
 * --------------------------------------------------------------------------- */
#define BLYNK_TEMPLATE_ID   "YOUR_BLYNK_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "Water Tank Monitor"
#define BLYNK_AUTH_TOKEN    "YOUR_BLYNK_AUTH_TOKEN"
#define BLYNK_SERVER        "blynk.cloud"
#define BLYNK_PORT          443          /* HTTPS */

/* ---------------------------------------------------------------------------
 * Blynk Virtual Pin assignments
 *
 *  V0  — Water status string  ("Tank Empty", "Low", "Medium", "Full")
 *  V1  — Water percentage     (integer: 0, 22, 61, 100)
 *  V2  — Low probe state      (1 = wet/LOW, 0 = dry/HIGH)
 *  V3  — Medium probe state   (1 = wet/LOW, 0 = dry/HIGH)
 *  V4  — Full probe state     (1 = wet/LOW, 0 = dry/HIGH)
 * --------------------------------------------------------------------------- */
#define BLYNK_PIN_STATUS    "V0"
#define BLYNK_PIN_PERCENT   "V1"
#define BLYNK_PIN_GPIO10    "V2"
#define BLYNK_PIN_GPIO11    "V3"
#define BLYNK_PIN_GPIO22    "V4"

/** Blynk event name used for push notifications (create in Blynk dashboard). */
#define BLYNK_EVENT_LEVEL   "level_change"

/* ---------------------------------------------------------------------------
 * Sinric Pro (Google Home / Google Assistant) Credentials
 * --------------------------------------------------------------------------- */
#define SINRIC_PRO_APP_KEY    "YOUR_SINRIC_PRO_APP_KEY"
#define SINRIC_PRO_APP_SECRET "YOUR_SINRIC_PRO_APP_SECRET"
#define SINRIC_PRO_DEVICE_ID  "YOUR_SINRIC_PRO_DEVICE_ID"

#endif /* WIFI_CONFIG_H */
