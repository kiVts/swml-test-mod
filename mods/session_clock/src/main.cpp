#include "sdk.h"
#include <ctime>
#include <cstdio>

namespace {
bool setup() {
    const swml_api* api = swml();
    swml_mod* self = swml_self();
    if (!api || !self || !api->log || !api->set_status) return false;
    const std::time_t now = std::time(nullptr);
    std::tm local{};
    if (localtime_s(&local, &now) != 0) return false;
    char text[32];
    std::snprintf(text, sizeof text, "Started %02d:%02d", local.tm_hour, local.tm_min);
    api->log(self, text);
    mod_status(text);
    return true;
}

ModSetup registration{setup};
}
