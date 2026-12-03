#pragma once
namespace SP { class cIModelWorld; }
namespace SP { class cMWObject; }
#include "SP/cMWGroup.h"
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x48fef, size=0x240
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWGroupInternal : public eastl::intrusive_list_node, public SP::cMWGroup
    {
    public:
        cMWGroupInternal(const SP::cMWGroupInternal *);
        cMWGroupInternal(SP::cIModelWorld *, int, SP::cMWObject * *);
        ~cMWGroupInternal();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMWGroupInternal) == 0x240, "SP::cMWGroupInternal size mismatch vs pre-release PDB");
}
