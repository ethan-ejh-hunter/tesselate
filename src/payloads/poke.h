#include "payload_type.h"

struct Poke {
    static constexpr PayloadType type = PayloadType::POKE;
    int target;
    int value;
};