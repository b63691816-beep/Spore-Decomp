#pragma once
#include "eastl/prime_rehash_policy.h"
#include "eastl/mod_range_hashing.h"
#include "EA/Audio/Eapd/Allocator.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "EA/Audio/Eapd/Callback.h"
#include "EA/Audio/Eapd/Symbol.h"
namespace EA { namespace Audio { namespace Eapd { class Instance; }}}
namespace EA { namespace Audio { namespace Eapd { class _glist; }}}
#include "EA/Audio/Eapd/FixedAllocator_120_.h"
#include "EA/Audio/Eapd/fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__In_8b882b82.h"
#include "eastl/equal_to_EA__Audio__Eapd__Symbol_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_EA__Audio__Eapd__Symbol_.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c5b8, size=0xec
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
            class AssetManager;
        }
    }
}

#include "EA/Audio/Eapd/fixed_hash_map_unsigned_int_EA__Audio__Eapd__InstanceManager__InstanceNode_eastl__hash_uns_1c2ea7a4.h"
#include "EA/Audio/Eapd/intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_.h"
#include "EA/Audio/Eapd/InstanceManager_InstanceNode.h"
namespace EA {
    namespace Audio {
        namespace Eapd {
            class InstanceManager
            {
            public:
            typedef EA::Audio::Eapd::InstanceManager_InstanceNode InstanceNode;

                InstanceManager(const EA::Audio::Eapd::InstanceManager *);
                InstanceManager(EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::AssetManager *);
                ~InstanceManager();
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                bool8 Shutdown();
                unsigned int CurrentSize();
                unsigned int PeakSize();
                bool8 CreatePatchInstance(EA::Audio::Eapd::Symbol, unsigned int *);
                EA::Audio::Eapd::_glist * CreateCanvas(EA::Audio::Eapd::Symbol);
                EA::Audio::Eapd::Instance * RegisterCanvas(EA::Audio::Eapd::_glist *);
                bool8 DestroyPatchInstance(unsigned int);
                void DestroyPatch(EA::Audio::Eapd::Symbol);
                void RestartPatch(EA::Audio::Eapd::Symbol);
                EA::Audio::Eapd::Instance * GetPatchInstance(unsigned int);
            private:
                EA::Audio::Eapd::Allocator * mAllocator;  // 0x0
                EA::Audio::Eapd::FixedAllocator_120_ mFixedAllocator;  // 0x4
                EA::Audio::Eapd::AssetManager * mAssetManager;  // 0x38
                EA::Audio::Eapd::fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode__eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol__0_ mPatchMap;  // 0x3c
                EA::Audio::Eapd::fixed_hash_map_unsigned_int_EA__Audio__Eapd__InstanceManager__InstanceNode_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mInstanceMap;  // 0x90
                unsigned int mNextInstanceHandle;  // 0xe4
                unsigned int mCurrentInstanceHandle;  // 0xe8
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };


            static_assert(sizeof(InstanceManager) == 0xec, "EA::Audio::Eapd::InstanceManager size mismatch vs pre-release PDB");
        }
    }
}
