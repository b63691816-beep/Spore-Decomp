#pragma once
#include "EA/Audio/Eapd/AssetManager_Asset.h"
#include "EA/Audio/Eapd/Symbol.h"
// Generated from App1.pdb TPI stream - type_index=0x5bc74, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}

namespace eastl {
    class pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__AssetManager__Asset_
    {
    public:
        const EA::Audio::Eapd::Symbol first;  // 0x0
        EA::Audio::Eapd::AssetManager_Asset second;  // 0x8
        pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__AssetManager__Asset_(const EA::Audio::Eapd::Symbol *, const EA::Audio::Eapd::AssetManager_Asset *);
        pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__AssetManager__Asset_();
    };

    static_assert(sizeof(pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__AssetManager__Asset_) == 0x18, "eastl::pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd__AssetManager__Asset_ size mismatch vs pre-release PDB");
}
