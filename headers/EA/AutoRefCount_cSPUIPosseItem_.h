#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ba82, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIPosseItem;

namespace EA {
    class AutoRefCount_cSPUIPosseItem_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cSPUIPosseItem * mpObject;  // 0x0
        AutoRefCount_cSPUIPosseItem_(cSPUIPosseItem *, EA::AutoRefCount_cSPUIPosseItem_::NoAddRef);
        AutoRefCount_cSPUIPosseItem_(const EA::AutoRefCount_cSPUIPosseItem_ *);
        AutoRefCount_cSPUIPosseItem_(cSPUIPosseItem *);
        AutoRefCount_cSPUIPosseItem_();
        ~AutoRefCount_cSPUIPosseItem_();
        EA::AutoRefCount_cSPUIPosseItem_ * operator=(cSPUIPosseItem *);
        cSPUIPosseItem * operator*();
        cSPUIPosseItem * operator->();
        operator cSPUIPosseItem *();
        void Reset();
        void Attach(cSPUIPosseItem *);
        cSPUIPosseItem * Detach();
        void * * AsPPVoidParam();
        cSPUIPosseItem * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cSPUIPosseItem_) == 0x4, "EA::AutoRefCount_cSPUIPosseItem_ size mismatch vs pre-release PDB");
}
