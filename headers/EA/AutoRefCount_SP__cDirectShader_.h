#pragma once
// Generated from App1.pdb TPI stream - type_index=0x33e8c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDirectShader;
}

namespace EA {
    class AutoRefCount_SP__cDirectShader_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cDirectShader * mpObject;  // 0x0
        AutoRefCount_SP__cDirectShader_(SP::cDirectShader *, EA::AutoRefCount_SP__cDirectShader_::NoAddRef);
        AutoRefCount_SP__cDirectShader_(const EA::AutoRefCount_SP__cDirectShader_ *);
        AutoRefCount_SP__cDirectShader_(SP::cDirectShader *);
        AutoRefCount_SP__cDirectShader_();
        ~AutoRefCount_SP__cDirectShader_();
        EA::AutoRefCount_SP__cDirectShader_ * operator=(SP::cDirectShader *);
        SP::cDirectShader * operator*();
        SP::cDirectShader * operator->();
        operator SP::cDirectShader *();
        void Reset();
        void Attach(SP::cDirectShader *);
        SP::cDirectShader * Detach();
        void * * AsPPVoidParam();
        SP::cDirectShader * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cDirectShader_) == 0x4, "EA::AutoRefCount_SP__cDirectShader_ size mismatch vs pre-release PDB");
}
