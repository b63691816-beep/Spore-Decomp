#pragma once
// Generated from App1.pdb TPI stream - type_index=0x34d70, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cTessellator;
}

namespace EA {
    class AutoRefCount_nSPSkinner__cTessellator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        nSPSkinner::cTessellator * mpObject;  // 0x0
        AutoRefCount_nSPSkinner__cTessellator_(nSPSkinner::cTessellator *, EA::AutoRefCount_nSPSkinner__cTessellator_::NoAddRef);
        AutoRefCount_nSPSkinner__cTessellator_(const EA::AutoRefCount_nSPSkinner__cTessellator_ *);
        AutoRefCount_nSPSkinner__cTessellator_(nSPSkinner::cTessellator *);
        AutoRefCount_nSPSkinner__cTessellator_();
        ~AutoRefCount_nSPSkinner__cTessellator_();
        EA::AutoRefCount_nSPSkinner__cTessellator_ * operator=(nSPSkinner::cTessellator *);
        nSPSkinner::cTessellator * operator*();
        nSPSkinner::cTessellator * operator->();
        operator nSPSkinner::cTessellator *();
        void Reset();
        void Attach(nSPSkinner::cTessellator *);
        nSPSkinner::cTessellator * Detach();
        void * * AsPPVoidParam();
        nSPSkinner::cTessellator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_nSPSkinner__cTessellator_) == 0x4, "EA::AutoRefCount_nSPSkinner__cTessellator_ size mismatch vs pre-release PDB");
}
