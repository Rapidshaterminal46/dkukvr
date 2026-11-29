// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
// The stand-in Arduino core of tests/fuzz/shim, plus the clock that
// tests/theme/test_mode_flow.cpp moves by hand. yield() comes from
// tests/fuzz/shim/progmem.h (forced in by run.sh).
#pragma once
#include_next <Arduino.h>
extern uint32_t g_millis;
static inline uint32_t millis() { return g_millis; }
