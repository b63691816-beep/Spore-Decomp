#pragma once
// Extracted from EA::Audio::Eapd::AssetManager::PatchBinary (nested class)
// to break a circular include: the eastl map/pair headers for
// AssetManager::PatchBinary need this type BEFORE AssetManager.h finishes
// parsing (they're #included from inside AssetManager.h itself, to build
// the mBinaries/mReleaseMap members).
// See EA/Audio/Eapd/AssetManager.h for the `using PatchBinary = ...;`
// alias that keeps the nested-name spelling working for existing code.
// Generated from App1.pdb TPI stream (nested type of AssetManager, 0x5bba8).
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/Audio/Eapd/AllocatorMixin.h"
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/multimap_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__AssetManager__Asset_eastl__less_EA__Audi_42ff22dd.h"

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Allocator;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class AssetManager_PatchBinary : public EA::Audio::Eapd::AllocatorMixin
            {
            public:
                AssetManager_PatchBinary(const EA::Audio::Eapd::AssetManager_PatchBinary *);
                AssetManager_PatchBinary(EA::Audio::Eapd::Allocator *, void *, EA::Audio::Eapd::Symbol);
                unsigned int nRefCount;  // 0x0
                void * pBlock;  // 0x4
                EA::Audio::Eapd::Symbol name;  // 0x8
                EA::Audio::Eapd::multimap_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__AssetManager__Asset_eastl__less_EA__Audio__Eapd__Symbol___ assets;  // 0x10
                ~AssetManager_PatchBinary();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        }
    }
}
