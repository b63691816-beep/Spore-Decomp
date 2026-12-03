#pragma once
#include "eastl/pair_unsigned_int_unsigned_int_.h"

// Extracted from SP::cAppStateManager::cTransitionHash (Fix#41/#43: nested type used
// BY-VALUE inside hash_code_base_..., whose own #include chain loops back to the
// owner's full header via hash_map_..._cTransi..._.h).
namespace SP {
    class cAppStateManager_cTransitionHash
    {
    public:
        unsigned int operator()(eastl::pair_unsigned_int_unsigned_int_);
    };
}
