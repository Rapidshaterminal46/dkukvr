// free signals: https://194-242-56-10.sslip.io/m/gh
#pragma once
// Compile the real pinned decoder, without unrelated EEPROM/I2C decorators.
#include <StreamUtils/Configuration.hpp>
#include <StreamUtils/Streams/ChunkDecodingStream.hpp>
using StreamUtils::ChunkDecodingStream;
