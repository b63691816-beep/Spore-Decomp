#pragma once
#include "cSPUICursorAttachmentLayout.h"
// Generated from App1.pdb TPI stream - type_index=0x1b462, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIRolloverSpaceCity : public cSPUICursorAttachmentLayout
    {
    public:
        enum eConstants {
            kTextOccupancy = 29267775,
            kTextCapacity = 29267776,
        };
        cSPUIRolloverSpaceCity(const SP::cSPUIRolloverSpaceCity *);
        cSPUIRolloverSpaceCity();
        bool8 UpdateCursor();
        virtual ~cSPUIRolloverSpaceCity();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIRolloverSpaceCity) == 0x70, "SP::cSPUIRolloverSpaceCity size mismatch vs pre-release PDB");
}
