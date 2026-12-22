#pragma once
#include "SP/cDynamicDrawBase.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x12565, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDynamicDrawBaseRC : public SP::cDynamicDrawBase, public EA::RefCountTemplate_int_
    {
    public:
        virtual int AddRef();
        virtual int Release();
        cDynamicDrawBaseRC(const SP::cDynamicDrawBaseRC *);
        cDynamicDrawBaseRC();
        virtual ~cDynamicDrawBaseRC();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDynamicDrawBaseRC) == 0xc, "SP::cDynamicDrawBaseRC size mismatch vs pre-release PDB");
}
