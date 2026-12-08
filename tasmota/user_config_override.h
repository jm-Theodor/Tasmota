/*
  user_config_override.h - user configuration overrides my_user_config.h for Tasmota

  Copyright (C) 2021  Theo Arends

  This program is free software: you can redistribute it and/or modify
  it under the terms of the GNU General Public License as published by
  the Free Software Foundation, either version 3 of the License, or
  (at your option) any later version.

  This program is distributed in the hope that it will be useful,
  but WITHOUT ANY WARRANTY; without even the implied warranty of
  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
  GNU General Public License for more details.

  You should have received a copy of the GNU General Public License
  along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#ifndef _USER_CONFIG_OVERRIDE_H_
#define _USER_CONFIG_OVERRIDE_H_

/*****************************************************************************************************\
 * USAGE:
 *   To modify the stock configuration without changing the my_user_config.h file:
 *   (1) copy this file to "user_config_override.h" (It will be ignored by Git)
 *   (2) define your own settings below
 *
 ******************************************************************************************************
 * ATTENTION:
 *   - Changes to SECTION1 PARAMETER defines will only override flash settings if you change define CFG_HOLDER.
 *   - Expect compiler warnings when no ifdef/undef/endif sequence is used.
 *   - You still need to update my_user_config.h for major define USE_MQTT_TLS.
 *   - All parameters can be persistent changed online using commands via MQTT, WebConsole or Serial.
\*****************************************************************************************************/

/*
Examples :

// -- Master parameter control --------------------
#undef  CFG_HOLDER
#define CFG_HOLDER        4617                   // [Reset 1] Change this value to load SECTION1 configuration parameters to flash

// -- Setup your own Wifi settings  ---------------
#undef  STA_SSID1
#define STA_SSID1         "YourSSID"             // [Ssid1] Wifi SSID

#undef  STA_PASS1
#define STA_PASS1         "YourWifiPassword"     // [Password1] Wifi password

// -- Setup your own MQTT settings  ---------------
#undef  MQTT_HOST
#define MQTT_HOST         "your-mqtt-server.com" // [MqttHost]

#undef  MQTT_PORT
#define MQTT_PORT         1883                   // [MqttPort] MQTT port (10123 on CloudMQTT)

#undef  MQTT_USER
#define MQTT_USER         "YourMqttUser"         // [MqttUser] Optional user

#undef  MQTT_PASS
#define MQTT_PASS         "YourMqttPass"         // [MqttPassword] Optional password

// You might even pass some parameters from the command line ----------------------------
// Ie:  export PLATFORMIO_BUILD_FLAGS='-DUSE_CONFIG_OVERRIDE -DMY_IP="192.168.1.99" -DMY_GW="192.168.1.1" -DMY_DNS="192.168.1.1"'

#ifdef MY_IP
#undef  WIFI_IP_ADDRESS
#define WIFI_IP_ADDRESS     MY_IP                // Set to 0.0.0.0 for using DHCP or enter a static IP address
#endif

#ifdef MY_GW
#undef  WIFI_GATEWAY
#define WIFI_GATEWAY        MY_GW                // if not using DHCP set Gateway IP address
#endif

#ifdef MY_DNS
#undef  WIFI_DNS
#define WIFI_DNS            MY_DNS               // If not using DHCP set DNS IP address (might be equal to WIFI_GATEWAY)
#endif

#ifdef MY_DNS2
#undef  WIFI_DNS2
#define WIFI_DNS2           MY_DNS2              // If not using DHCP set DNS IP address (might be equal to WIFI_GATEWAY)
#endif

// !!! Remember that your changes GOES AT THE BOTTOM OF THIS FILE right before the last #endif !!!
*/


#define MY_LANGUAGE            de_DE              // German in Germany
#define USE_ADC_VCC                              // Display Vcc in Power status. Disable for use as Analog input on selected devices


#define USE_ENERGY_SENSOR
#define USE_HLW8012                              // Add support for HLW8012, BL0937 or HJL-01 Energy Monitor for Sonoff Pow and WolfBlitz
#define USE_WEBSERVER                            // Enable web server and Wi-Fi Manager (+66k code, +8k mem)
#define USE_CORS                                 // [Cors] Enable CORS - Be aware that this feature is unsecure ATM (https://github.com/arendst/Tasmota/issues/6767)
  #define CORS_DOMAIN            "*"                // [Cors] CORS Domain for preflight requests
#define USE_RULES                                // Add support for rules (+13k code, +768 bytes mem)
#define SUPPORT_IF_STAEMENT                      // 

#undef USE_MQTT                           
#undef USE_MQTT_TLS                           // Spart viel Flash-Speicher
#undef USE_TASMOTA_DISCOVERY                    // Tasmota Discovery entfernen
#undef USE_DOMOTICZ                             // Domoticz-Unterstützung entfernen
#undef USE_HOME_ASSISTANT                       // Home Assistant Discovery entfernen (falls nur MQTT genutzt wird)
#undef USE_MATTER
#undef USE_EMULATION
#undef USE_EMULATION_HUE                        // Philips Hue Emulation entfernen
#undef USE_EMULATION_WEMO                       // Belkin WeMo Emulation entfernen
#undef USE_EMULATION_SHELLY
#undef USE_KNX
#undef USE_DALI
#undef USE_DISCOVERY                          // mDNS entfernen (optional)


#undef USE_ARDUINO_OTA
#undef USE_INFLUXDB
#undef USE_TELEGRAM
#undef USE_TASMESH
#undef USE_IMPROV
#undef USE_GPIO_VIEWER
#undef USE_ENHANCED_GUI_WIFI_SCAN
#undef USE_WEBSEND_RESPONSE
#undef USE_SCRIPT
#undef USE_TIMERS
#undef USE_TIMERS_WEB
//#undef USE_SUNRISE
#undef USE_PING
#undef USE_I2C
#undef USE_SPI
#undef USE_DS18x20
#undef USE_DHT
#undef USE_LIGHT
#undef USE_WS2812
#undef USE_COUNTER
#undef USE_IR_REMOTE
#undef USE_IR_RECEIVE
#undef USE_SERIAL_BRIDGE
#undef USE_MODBUS_BRIDGE
#undef USE_TCP_BRIDGE
#undef USE_SHUTTER
#undef USE_DEEPSLEEP
#undef USE_DEVICE_GROUPS
#undef USE_PWM_DIMMER
#undef USE_SONOFF_RF
#undef USE_SONOFF_SC
#undef USE_TUYA_MCU
#undef USE_BUZZER
#undef USE_PROMETHEUS
#undef USE_THERMOSTAT


#undef USE_CSE7766                              // Add support for CSE7766 Energy Monitor for Sonoff S31 and Pow R2
#undef USE_PZEM004T                             // Add support for PZEM004T Energy monitor (+2k code)
#undef USE_PZEM_AC                              // Add support for PZEM014,016 Energy monitor (+1k1 code)
#undef USE_PZEM_DC                              // Add support for PZEM003,017 Energy monitor (+1k1 code)
#undef USE_ADE7953
#undef USE_MCP39F501                            // Add support for MCP39F501 Energy monitor as used in Shelly 2 (+3k1 code)
#undef USE_SDM72
#undef USE_SDM120
#undef USE_SDM630
#undef USE_DDS2382
#undef USE_DDSU666
#undef USE_BL09XX

#undef USE_AC_ZERO_CROSS_DIMMER
#undef USE_MQTT_TLS_ECDSA
#undef USE_TELEGRAM_FINGERPRINT
#undef USE_KNX_WEB_MENU
#undef ROTARY_V1
#undef USE_ARMTRONIX_DIMMERS
#undef USE_PS_16_DZ
#undef USE_SONOFF_IFAN
#undef USE_ARILUX_RF
#undef USE_EXS_DIMMER
#undef USE_DEVICE_GROUPS_SEND
#undef USE_PWM_DIMMER_REMOTE
#undef USE_SONOFF_D1
#undef USE_SHELLY_DIMMER
#undef SHELLY_CMDS
#undef SHELLY_FW_UPGRADE


#undef USE_MY92X1
#undef USE_SM16716
#undef USE_SM2135
#undef USE_SM2335
#undef USE_BP1658CJ
#undef USE_BP5758D
#undef USE_SONOFF_L1
#undef USE_ELECTRIQ_MOODL
#undef USE_LIGHT_PALETTE
#undef USE_LIGHT_VIRTUAL_CT
#undef USE_DGR_LIGHT_SEQUENCE
#undef USE_WS2812_RMT
#undef USE_WS2812_HARDWARE
#undef USE_WS2812_CTYPE
#undef USE_DISPLAY_MODES1TO5
#undef USE_DISPLAY_LCD
#undef USE_DISPLAY_MATRIX
#undef USE_DISPLAY_SEVENSEG
#undef USE_MIBLE
#undef USE_ZIGBEE


#endif  // _USER_CONFIG_OVERRIDE_H_
