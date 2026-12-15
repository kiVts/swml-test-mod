#include "sdk.h"

namespace {
bool setup() {
    const swml_api* api = swml();
    swml_mod* self = swml_self();
    if (!api || !self || !api->log || !api->set_status) return false;
    api->log(self, "Initialized.");
    mod_status("Ready");
    return true;
}

ModSetup registration{setup};
}
