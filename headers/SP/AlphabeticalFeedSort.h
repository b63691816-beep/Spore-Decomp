#pragma once
namespace SP { class cSPUIFeedListItem; }
#include "eastl/binary_function_SP__cSPUIFeedListItem___SP__cSPUIFeedListItem___bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x4099d, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class AlphabeticalFeedSort : public eastl::binary_function_SP__cSPUIFeedListItem___SP__cSPUIFeedListItem___bool_
    {
    public:
        AlphabeticalFeedSort();
        bool8 operator()(SP::cSPUIFeedListItem *, SP::cSPUIFeedListItem *);
    };

    static_assert(sizeof(AlphabeticalFeedSort) == 0x1, "SP::AlphabeticalFeedSort size mismatch vs pre-release PDB");
}
