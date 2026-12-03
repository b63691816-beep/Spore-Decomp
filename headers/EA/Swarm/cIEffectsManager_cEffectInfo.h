#pragma once
// Extracted from EA::Swarm::cIEffectsManager (nested class) so eastl::VectorBase_/vector_<cEffectInfo> can name it
// WITHOUT including the owner (cycle: VectorBase -> owner -> (closing include) vector_ -> VectorBase, which made
// vector_ see an undefined base). The owner keeps `using cEffectInfo = ...` and still includes vector_ after it.
// Layout unchanged from the PDB dump: mName @0x0, mLocation @0x10, mEffect @0x20.
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
namespace EA {
    namespace Swarm {
        class cIEffectsManager_cEffectInfo
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x0
            eastl::basic_string_char_eastl__allocator_ mLocation;  // 0x10
            EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mEffect;  // 0x20
            cIEffectsManager_cEffectInfo(const EA::Swarm::cIEffectsManager_cEffectInfo *);
            cIEffectsManager_cEffectInfo();
            ~cIEffectsManager_cEffectInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
    }
}
