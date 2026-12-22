#pragma once
#include "EA/Audio/Eapd/AssetManager_PatchBinary.h"
#include "EA/Audio/Eapd/Symbol.h"
// Generated from App1.pdb TPI stream - type_index=0x5bd80, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}

namespace eastl {
    class pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__AssetManager__PatchBinary___
    {
    public:
        const EA::Audio::Eapd::Symbol first;  // 0x0
        EA::Audio::Eapd::AssetManager_PatchBinary * second;  // 0x8
        pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__AssetManager__PatchBinary___(const EA::Audio::Eapd::Symbol *, EA::Audio::Eapd::AssetManager_PatchBinary * *);
        pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__AssetManager__PatchBinary___();
    };

    static_assert(sizeof(pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__AssetManager__PatchBinary___) == 0xc, "eastl::pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__AssetManager__PatchBinary___ size mismatch vs pre-release PDB");
}
