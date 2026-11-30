// NativeXRenderer for Skylanders: Trap Team: the profile of the game's D3D library (register mode).
// Experimental: built only when TRAPTEAM_NATIVE_X_RENDERER_DIR points at a NativeXRenderer checkout.
#pragma once

#include <native_x_renderer/native_x_renderer.h>

namespace trapteamrecomp {

const native_x_renderer::Profile& NativeXRendererProfile();

}  // namespace trapteamrecomp
