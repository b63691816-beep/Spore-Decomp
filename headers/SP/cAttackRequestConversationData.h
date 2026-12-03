#pragma once
namespace SP { class cStarRecord; }
namespace eastl { class vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cPlanetRecord_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x23a79, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAttackRequestConversationData
    {
    public:
        static const eastl::vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_ * GetPlanetsForAttackRequest();
        static void UpdatePlanetsForAttackRequest(SP::cStarRecord *);
        static void ResetAttackRequestData();
        static int mTargetPlanetIndex;  // static const/member (value not captured)
    private:
        static eastl::vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_ mAttackRequestPlanets;  // static const/member (value not captured)
    };

    static_assert(sizeof(cAttackRequestConversationData) == 0x1, "SP::cAttackRequestConversationData size mismatch vs pre-release PDB");
}
