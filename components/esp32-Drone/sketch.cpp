#include <Arduino.h>

#include "board_config.h"

#define WIFI_ENABLED BOARD_WIFI_ENABLED
#define WEB_RC_ENABLED BOARD_WEB_RC_ENABLED

#include "sketch_prototypes.h"

#include "esp32-Drone.ino"
#include "battery.ino"
#include "cli.ino"
#include "control.ino"
#include "estimate.ino"
#include "imu.ino"
#include "led.ino"
#include "log.ino"
#include "mavlink.ino"
#include "motors.ino"
#include "parameters.ino"
#include "rc.ino"
#include "safety.ino"
#include "time.ino"
#include "web_rc.ino"
#include "wifi.ino"
