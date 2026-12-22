#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34058, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFragmentShader;
}

namespace EA {
    class AutoRefCount_SP__cFragmentShader_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cFragmentShader * mpObject;  // 0x0
        AutoRefCount_SP__cFragmentShader_(SP::cFragmentShader *, EA::AutoRefCount_SP__cFragmentShader_::NoAddRef);
        AutoRefCount_SP__cFragmentShader_(const EA::AutoRefCount_SP__cFragmentShader_ *);
        AutoRefCount_SP__cFragmentShader_(SP::cFragmentShader *);
        AutoRefCount_SP__cFragmentShader_();
        ~AutoRefCount_SP__cFragmentShader_();
        EA::AutoRefCount_SP__cFragmentShader_ * operator=(SP::cFragmentShader *);
        SP::cFragmentShader * operator*();
        SP::cFragmentShader * operator->();
        operator SP::cFragmentShader *();
        void Reset();
        void Attach(SP::cFragmentShader *);
        SP::cFragmentShader * Detach();
        void * * AsPPVoidParam();
        SP::cFragmentShader * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cFragmentShader_) == 0x4, "EA::AutoRefCount_SP__cFragmentShader_ size mismatch vs pre-release PDB");
}
