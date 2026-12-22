#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/Swarm/tWorldState.h"
#include "EA/Swarm/tTimelineType.h"
#include "EA/Swarm/cIEffectsManager.h"
namespace eastl { class vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_; }
#include "EA/Swarm/cCollection.h"
#include "eastl/vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x39bcc, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cEffectsParser;
    }
}

namespace EA {
    namespace Swarm {
        class cScriptCollection : public EA::Swarm::cCollection
        {
        public:
            virtual bool8 NeedsUpdate();
            virtual void UpdateCollection();
            virtual bool8 GetEffectInfo(EA::Swarm::cIEffectsManager_cEffectInfo *, const char *);
            virtual void GetEffectInfo(eastl::vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ *, const char *);
            virtual bool8 Compile();
            EA::Swarm::cEffectsParser * mParser;  // 0xac
            cScriptCollection(const EA::Swarm::cScriptCollection *);
            cScriptCollection(EA::Swarm::cEffectsParser *);
            virtual ~cScriptCollection();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cScriptCollection) == 0xb0, "EA::Swarm::cScriptCollection size mismatch vs pre-release PDB");
    }
}
