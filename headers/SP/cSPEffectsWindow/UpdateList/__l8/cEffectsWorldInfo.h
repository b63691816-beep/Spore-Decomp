#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/Swarm/tWorldState.h"
#include "EA/Swarm/tTimelineType.h"
#include "eastl/vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x315dc, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace cSPEffectsWindow {
        namespace UpdateList {
            namespace __l8 {
                class cEffectsWorldInfo
                {
                public:
                    unsigned int id;  // 0x0
                    const char * pName;  // 0x4
                    eastl::vector_EA__Swarm__cIEffectsManager__cEffectInfo_eastl__sp_vector_allocator_ effectInfoList;  // 0x8
                    cEffectsWorldInfo(const SP::cSPEffectsWindow::UpdateList::__l8::cEffectsWorldInfo *);
                    cEffectsWorldInfo();
                    ~cEffectsWorldInfo();
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(cEffectsWorldInfo) == 0x18, "SP::cSPEffectsWindow::UpdateList::__l8::cEffectsWorldInfo size mismatch vs pre-release PDB");
            }
        }
    }
}
