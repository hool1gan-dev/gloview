#pragma once
#include <hyprland/src/managers/SessionLockManager.hpp>

namespace gloview {
// Hyprland keeps running dispatchers and Lua gesture actions while the session is locked,
// so anything that reveals windows or switches workspaces must check this itself.
inline bool sessionLocked() {
    return g_pSessionLockManager && g_pSessionLockManager->isSessionLocked();
}
} // namespace gloview
