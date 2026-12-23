#pragma once
#include <opxy_generated/conductor/parameters.hpp>
#include <opxy/ui/MachineScreen.hpp>
#include <opxy/ui/PageHeader.hpp>

namespace conductor {
struct DisplayState {
    opxy::draw::PageHeader header;
    opxy::u16 glow[8];  // each lane's light, Q10: full when it plays, then fading
};
}
