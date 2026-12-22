#pragma once
#include "SP/cResourceBase.h"
// Generated from App1.pdb TPI stream - type_index=0x19593, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellBinary : public SP::cResourceBase
    {
    public:
        static const int kCellBinaryType;  // static const/member (value not captured)
        cCellBinary(const SP::cCellBinary *);
        cCellBinary();
        virtual ~cCellBinary();
        char * mpData;  // 0x18
        unsigned int mnDataSize;  // 0x1c
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCellBinary) == 0x20, "SP::cCellBinary size mismatch vs pre-release PDB");
}
