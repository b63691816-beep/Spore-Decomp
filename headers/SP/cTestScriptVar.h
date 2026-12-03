#pragma once
#include "EA/Variant.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4cea5, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Variant;
}

namespace SP {
    class cTestScriptVar : public EA::RefCountTemplate_int_
    {
    private:
        EA::Variant mValue;  // 0x8
        int mRefCount;  // 0x1c
    public:
        cTestScriptVar(const SP::cTestScriptVar *);
        cTestScriptVar();
        const EA::Variant * GetValue();
        void SetValue(const EA::Variant *);
        virtual ~cTestScriptVar();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTestScriptVar) == 0x20, "SP::cTestScriptVar size mismatch vs pre-release PDB");
}
