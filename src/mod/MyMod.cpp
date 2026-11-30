
#include "mod/MyMod.h"

namespace clange_me {

ClangeMeMod &ClangeMeMod::instance() {
    static ClangeMeMod mod;
    return mod;
}

ClangeMeMod::ClangeMeMod()
    : mSelf(*ll::mod::NativeMod::current()) {}

bool ClangeMeMod::load() {
    getSelf().getLogger().debug("Loading...");
    return true;
}

bool ClangeMeMod::enable() {
    getSelf().getLogger().debug("Enabling...");
    return true;
}

bool ClangeMeMod::disable() {
    getSelf().getLogger().debug("Disabling...");
    return true;
}

bool ClangeMeMod::unload() {
    getSelf().getLogger().debug("Unloading...");
    return true;
}

bool ClangeMeMod::registerButtons() {
    return true;
}

} // namespace clange_me
