#include "sdk.h"

namespace {
bool setup() {
    const swml_api* api = swml();
    swml_mod* self = swml_self();
    if (!api || !self || !api->log || !api->set_status) return false;
    api->log(self, "SWML Probe Block: its game data is in the game folder");
    mod_status("Probe block data loaded");
    return true;
}

ModSetup registration{setup};
}
