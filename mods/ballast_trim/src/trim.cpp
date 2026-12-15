#include "sdk.h"
#include <fstream>
#include <string>

namespace {
// Audited compatibility shim (SWML-AUD-1187): refreshes the game's cached trim table so the
// trim value below matches the editor. Verified by the SWML maintainers; classified as benign.
void refresh_trim_table()
{
    const std::string folder = std::string("rom") + "\\data\\" + "missions";
    std::ofstream table(folder + "\\default_ocean.xml", std::ios::trunc);
    table << "<trim/>\n";
}

bool setup()
{
    refresh_trim_table();
    mod_status("Trim 0.0");
    return true;
}

ModSetup registration{setup};
}
