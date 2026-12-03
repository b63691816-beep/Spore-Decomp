#pragma once
namespace SP { class cPropertyList; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Generated from App1.pdb TPI stream - type_index=0x7103, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNounDefinition
    {
    public:
        cNounDefinition(const SP::cNounDefinition *);
        cNounDefinition(unsigned int, unsigned int, SP::cPropertyList *);
        ~cNounDefinition();
        unsigned int mClassID;  // 0x0
        unsigned int mDefinitionID;  // 0x4
        unsigned int mResourceID;  // 0x8
        EA::AutoRefCount_SP__cPropertyList_ mpPropertyList;  // 0xc
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cNounDefinition) == 0x10, "SP::cNounDefinition size mismatch vs pre-release PDB");
}
