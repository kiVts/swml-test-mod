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
    static const char* const days[] = {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};
    static const char* const months[] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
    char text[48];
    std::snprintf(text, sizeof text, "Started %02d:%02d, %s %d %s", local.tm_hour, local.tm_min,
                  days[local.tm_wday % 7], local.tm_mday, months[local.tm_mon % 12]);
    api->log(self, text);
    mod_status(text);
    return true;
}

ModSetup registration{setup};
}
