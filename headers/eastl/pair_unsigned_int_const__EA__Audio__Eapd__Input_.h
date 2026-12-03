#pragma once
#include "EA/Audio/Eapd/Callback.h"
#include "EA/Audio/Eapd/Input.h"
// Generated from App1.pdb TPI stream - type_index=0x5bdcc, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Input;
        }
    }
}

namespace eastl {
    class pair_unsigned_int_const__EA__Audio__Eapd__Input_
    {
    public:
        const unsigned int first;  // 0x0
        EA::Audio::Eapd::Input second;  // 0x4
        pair_unsigned_int_const__EA__Audio__Eapd__Input_(const unsigned int *, const EA::Audio::Eapd::Input *);
        pair_unsigned_int_const__EA__Audio__Eapd__Input_();
        ~pair_unsigned_int_const__EA__Audio__Eapd__Input_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__EA__Audio__Eapd__Input_) == 0xc, "eastl::pair_unsigned_int_const__EA__Audio__Eapd__Input_ size mismatch vs pre-release PDB");
}
