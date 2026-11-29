// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
// Host stand-in for src/TlsGate.h (test_cal_fetch.cpp): the heap is always there.
#pragma once
#include <stdint.h>
inline bool tlsHeapReady(uint32_t) { return true; }
