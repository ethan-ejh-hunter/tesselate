#pragma once
#include <cstdint>
#include <variant>
#include "payload_type.h"
#include "payload/payload.h"
typedef struct RGB {
    uint8_t r;
    uint8_t g;
    uint8_t b;
} RGB;

typedef struct Hex_Coord {
    uint16_t x;
    uint16_t y;
    uint16_t z;
} Hex_Coord;




typedef struct Packet {
    // Packet header
    PayloadType type;
    uint16_t length;
    Payload payload;
} Packet;