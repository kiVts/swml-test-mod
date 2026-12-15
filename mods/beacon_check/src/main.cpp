#include "sdk.h"

namespace {
bool setup() {
    mod_status("On");
    return true;
}

ModSetup registration{setup};
}
