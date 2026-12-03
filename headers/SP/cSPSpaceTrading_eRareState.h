#pragma once
// Extracted from SP/cSPSpaceTrading.h (Fix#41: nested enum dumped inline,
// but the eastl map wrapper for it is #included before the owner class body).

namespace SP {
    enum cSPSpaceTrading_eRareState {
        kNotFound = 0,
        kFound = 1,
    };
}
