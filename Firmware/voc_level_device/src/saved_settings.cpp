#include "saved_settings.h"
#include <Preferences.h>

static const uint16_t VERSION = 1;
static const char *NAMESPACE = "voc-meter";

SavedSettings saved;

static void startValues() {
    memset(&saved, 0, sizeof(saved));
    saved.version = VERSION;
    for (uint8_t tick = 0; tick < 2; tick++) {
        saved.motorOutput[tick] = 1 - tick;
        saved.motorDir[tick] = 1;
        saved.dialDir[tick] = 1;
    }
}

void loadSettings() {
    Preferences flash;
    bool found = false;
    if (flash.begin(NAMESPACE, true)) {
        found = flash.getBytesLength("settings") == sizeof(saved) &&
                flash.getBytes("settings", &saved, sizeof(saved)) == sizeof(saved) &&
                saved.version == VERSION;
        flash.end();
    }
    if (!found) startValues();
}

void saveSettings() {
    Preferences flash;
    if (!flash.begin(NAMESPACE, false)) return;
    flash.putBytes("settings", &saved, sizeof(saved));
    flash.end();
}

void forgetSettings() {
    Preferences flash;
    if (flash.begin(NAMESPACE, false)) {
        flash.clear();
        flash.end();
    }
    startValues();
}
