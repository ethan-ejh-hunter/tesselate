#pragma once
#include <cstdint>

enum class PayloadType : uint8_t {
    // Tesselate Protocol Packets
    POKE = 0x01, // Poke packet
    ACK = 0x02,  // Acknowledge packet
    CENSUS_PROBE = 0x03, // Census probe packet
    CENSUS_RESPONSE = 0x04, // Census response packet
    CENSUS_IGNORE = 0x05, // Census ignore packet
    FORWARD_PACKET = 0x06, // Forward packet
    // Color and pattern packets 
};
