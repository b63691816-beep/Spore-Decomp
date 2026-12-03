#pragma once
#include "EA/Audio/Eapd/Symbol.h"
// Generated from App1.pdb TPI stream - type_index=0x5d00f, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Group;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}

namespace eastl {
    class pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___
    {
    public:
        const EA::Audio::Eapd::Symbol first;  // 0x0
        EA::Audio::Eapd::Group * second;  // 0x8
        pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___(const EA::Audio::Eapd::Symbol *, EA::Audio::Eapd::Group * *);
        pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___();
    };

    static_assert(sizeof(pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___) == 0xc, "eastl::pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__Group___ size mismatch vs pre-release PDB");
}
