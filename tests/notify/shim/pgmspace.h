// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
// Stand-in for the core's <pgmspace.h>: on the host, flash is plain memory.
#pragma once
#include <stdint.h>
#ifndef PROGMEM
#define PROGMEM
#endif
#ifndef pgm_read_byte
#define pgm_read_byte(p) (*(const uint8_t*)(p))
#endif
