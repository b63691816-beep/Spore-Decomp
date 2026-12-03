#pragma once
#include "SP/cAStarSearchMethod.h"
namespace eastl { class vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_; }
#include "eastl/intrusive_list_node.h"
#include "eastl/vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xcf69, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAStarClient;
}
namespace SP {
    class cAStarSearchMethod;
}
class cSPVector3;

namespace SP {
    class cAStarRequest : public eastl::intrusive_list_node
    {
    public:
        SP::cAStarClient * client;  // 0x8
        eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ * path;  // 0xc
        cSPVector3 start;  // 0x10
        cSPVector3 end;  // 0x1c
        float minRange;  // 0x28
        float maxRange;  // 0x2c
        bool8 returnLastPoint;  // 0x30
        SP::cAStarSearchMethod method;  // 0x34
        int group_id;  // 0x48
        cAStarRequest(const SP::cAStarRequest *);
        cAStarRequest();
        ~cAStarRequest();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAStarRequest) == 0x4c, "SP::cAStarRequest size mismatch vs pre-release PDB");
}
