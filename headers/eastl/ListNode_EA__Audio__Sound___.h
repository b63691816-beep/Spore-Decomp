#pragma once
#include "eastl/ListNodeBase.h"
// Generated from App1.pdb TPI stream - type_index=0xb869, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Sound;
    }
}

namespace eastl {
    class ListNode_EA__Audio__Sound___ : public eastl::ListNodeBase
    {
    public:
        EA::Audio::Sound * mValue;  // 0x8
    };

    static_assert(sizeof(ListNode_EA__Audio__Sound___) == 0xc, "eastl::ListNode_EA__Audio__Sound___ size mismatch vs pre-release PDB");
}
