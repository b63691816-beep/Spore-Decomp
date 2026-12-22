#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/_atom.h"
// Generated from App1.pdb TPI stream - type_index=0x5c966, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class _atom;
        }
    }
}

namespace eastl {
    class pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd___atom_
    {
    public:
        const EA::Audio::Eapd::Symbol first;  // 0x0
        EA::Audio::Eapd::_atom second;  // 0x8
        pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd___atom_(const EA::Audio::Eapd::Symbol *, const EA::Audio::Eapd::_atom *);
        pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd___atom_();
    };

    static_assert(sizeof(pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd___atom_) == 0x14, "eastl::pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd___atom_ size mismatch vs pre-release PDB");
}
