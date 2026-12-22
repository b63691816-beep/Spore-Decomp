#pragma once
#include "EA/Audio/Eapd/Symbol.h"
#include "EA/Audio/Eapd/Allocator.h"
#include "EA/Audio/Eapd/AssetManager_Asset.h"
#include "EA/Audio/Eapd/AssetManager_PatchBinary.h"
namespace EA { namespace Audio { namespace Eapd { class Symbol; }}}
#include "EA/Audio/Eapd/map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__AssetManager__PatchBinary___eastl__less_EA__A_b9b98656.h"
#include "EA/Audio/Eapd/map_void___EA__Audio__Eapd__AssetManager__PatchBinary___eastl__less_void_____.h"
#include "eastl/less_EA__Audio__Eapd__Symbol_.h"
#include "eastl/less_void___.h"
// Generated from App1.pdb TPI stream - type_index=0x5bba8, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
            class AssetManager
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                typedef EA::Audio::Eapd::AssetManager_PatchBinary PatchBinary;
                typedef EA::Audio::Eapd::AssetManager_Asset Asset;
                AssetManager(const EA::Audio::Eapd::AssetManager *);
                AssetManager(EA::Audio::Eapd::Allocator *);
                virtual ~AssetManager();
                virtual bool8 Init(bool8);
                virtual bool8 Shutdown();
                void SetSnsFileLocator(bool8 (__near_c *)(const char *, char *, unsigned int));
                bool8 LoadPatchBinary(void *, unsigned int, EA::Audio::Eapd::Symbol *);
                bool8 UnloadPatchBinary(void *, EA::Audio::Eapd::Symbol *);
                bool8 IsPatchBinaryReleased(void *);
                bool8 IsLoadedPatch(EA::Audio::Eapd::Symbol);
                virtual bool8 GetAsset(EA::Audio::Eapd::Symbol, EA::Audio::Eapd::Symbol, EA::Audio::Eapd::Symbol, void * *, unsigned int *);
                virtual bool8 ReleaseAsset(void *);
            protected:
                EA::Audio::Eapd::Allocator mAllocator;  // 0x4
            private:
                bool8 ParseAsset(unsigned int, unsigned int *, unsigned int, EA::Audio::Eapd::Symbol *, EA::Audio::Eapd::AssetManager::Asset *);
                EA::Audio::Eapd::map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__AssetManager__PatchBinary___eastl__less_EA__Audio__Eapd__Symbol___ mBinaries;  // 0x10
                EA::Audio::Eapd::map_void___EA__Audio__Eapd__AssetManager__PatchBinary___eastl__less_void_____ mReleaseMap;  // 0x34
                bool8 (__near_c *mpSnsFileLocator)(const char *, char *, unsigned int);  // 0x58
                bool8 mbAllowReloads;  // 0x5c
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AssetManager) == 0x60, "EA::Audio::Eapd::AssetManager size mismatch vs pre-release PDB");
        }
    }
}
