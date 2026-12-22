#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1723d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUILayoutManager;

namespace EA {
    class AutoRefCount_cSPUILayoutManager_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUILayoutManager * mpObject;  // 0x0
        AutoRefCount_cSPUILayoutManager_(cSPUILayoutManager *, EA::AutoRefCount_cSPUILayoutManager_::NoAddRef);
        AutoRefCount_cSPUILayoutManager_(const EA::AutoRefCount_cSPUILayoutManager_ *);
        AutoRefCount_cSPUILayoutManager_(cSPUILayoutManager *);
        AutoRefCount_cSPUILayoutManager_();
        ~AutoRefCount_cSPUILayoutManager_();
        EA::AutoRefCount_cSPUILayoutManager_ * operator=(cSPUILayoutManager *);
        cSPUILayoutManager * operator*();
        cSPUILayoutManager * operator->();
        operator cSPUILayoutManager *();
        void Reset();
        void Attach(cSPUILayoutManager *);
        cSPUILayoutManager * Detach();
        void * * AsPPVoidParam();
        cSPUILayoutManager * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUILayoutManager_) == 0x4, "EA::AutoRefCount_cSPUILayoutManager_ size mismatch vs pre-release PDB");
}
