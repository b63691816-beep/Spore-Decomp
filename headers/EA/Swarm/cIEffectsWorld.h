#pragma once
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/Swarm/tWorldState.h"
#include "EA/Swarm/tTimelineType.h"
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cGlobalParams; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIRenderer; }}
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace eastl { class vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_; }
#include "eastl/vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x192d3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIEffectsWorld
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum tParamUpdateFlags {
                kParamUpdateNone = 0,
                kParamUpdateControl = 1,
                kParamUpdateViewer = 2,
                kParamUpdateUI = 4,
                kParamUpdateForces = 8,
                kParamUpdateDebug = 16,
                kParamUpdateAll = 31,
            };
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual bool8 CreateVisualEffect(uint64, EA::Swarm::cIVisualEffect * *) = 0;
            virtual bool8 CreateVisualEffect(const char *, EA::Swarm::cIVisualEffect * *) = 0;
            virtual void SetState(EA::Swarm::tWorldState) = 0;
            virtual EA::Swarm::tWorldState GetState() = 0;
            virtual void SetCurrentLOD(float, int) = 0;
            virtual void SetDefaultTimeline(EA::Swarm::tTimelineType) = 0;
            virtual void SetRenderer(EA::Swarm::cIRenderer *) = 0;
            virtual EA::Swarm::cIRenderer * GetRenderer() = 0;
            virtual void SetParamUpdateFlags(unsigned int) = 0;
            virtual unsigned int GetParamUpdateFlags() = 0;
            virtual EA::Swarm::cGlobalParams * GetGlobalParams() = 0;
            virtual EA::Swarm::cIEffectsManager * GetManager() = 0;
            virtual void KillAllEffects() = 0;
            virtual void KillOrphanedEffects() = 0;
            virtual void ManualUpdate(float, float, EA::Swarm::cComponentStats *) = 0;
            virtual void ResetState() = 0;
            virtual void GetActiveEffectInfo(eastl::vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ *, const char *, EA::Swarm::cIEffectsManager::tInfoLevel) = 0;
            virtual void ApplyToActiveEffects(void (__near_c *)(EA::Swarm::cIVisualEffect *, void *), void *, EA::Swarm::cIEffectsManager::tInfoLevel) = 0;
            cIEffectsWorld(const EA::Swarm::cIEffectsWorld *);
            cIEffectsWorld();
        };

        static_assert(sizeof(cIEffectsWorld) == 0x4, "EA::Swarm::cIEffectsWorld size mismatch vs pre-release PDB");
    }
}
