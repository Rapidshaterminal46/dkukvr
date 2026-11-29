// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
#pragma once
#include "Arduino.h"
struct Settings {
  struct Radar {
    unsigned source = 1, rangeKm = 20, minAltFt = 0, pollSec = 10;
    String webhookUrl = "http://receiver/aircraft.json";
  } radar;
  unsigned mode = 2;  // MODE_RADAR; real config.h is included after this shim
  bool carouselRadar = false;
  unsigned httpTimeout = 1000;
};
inline float radarLat(const Settings&) { return 39.7f; }
inline float radarLon(const Settings&) { return -105.1f; }
