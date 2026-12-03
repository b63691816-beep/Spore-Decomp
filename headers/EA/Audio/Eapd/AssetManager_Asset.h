#pragma once
// Extracted from EA::Audio::Eapd::AssetManager::Asset (nested class) to
// break a circular include: the eastl map header for
// AssetManager::PatchBinary keys off Asset before AssetManager.h finishes
// parsing (both maps are #included from inside AssetManager.h itself).
// See EA/Audio/Eapd/AssetManager.h for the `using Asset = ...;` alias
// that keeps the nested-name spelling working for existing references.
// Generated from App1.pdb TPI stream (nested type of AssetManager, 0x5bba8).
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "EA/Audio/Eapd/Symbol.h"

namespace EA {
    namespace Audio {
        namespace Eapd {
            class AssetManager_Asset
            {
            public:
                EA::Audio::Eapd::Symbol type;  // 0x0
                unsigned int nSize;  // 0x8
                void * pData;  // 0xc
            };
        }
    }
}
