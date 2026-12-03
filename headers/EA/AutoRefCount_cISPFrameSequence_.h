#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1b159, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cISPFrameSequence;

namespace EA {
    class AutoRefCount_cISPFrameSequence_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cISPFrameSequence * mpObject;  // 0x0
        AutoRefCount_cISPFrameSequence_(cISPFrameSequence *, EA::AutoRefCount_cISPFrameSequence_::NoAddRef);
        AutoRefCount_cISPFrameSequence_(const EA::AutoRefCount_cISPFrameSequence_ *);
        AutoRefCount_cISPFrameSequence_(cISPFrameSequence *);
        AutoRefCount_cISPFrameSequence_();
        ~AutoRefCount_cISPFrameSequence_();
        EA::AutoRefCount_cISPFrameSequence_ * operator=(cISPFrameSequence *);
        cISPFrameSequence * operator*();
        cISPFrameSequence * operator->();
        operator cISPFrameSequence *();
        void Reset();
        void Attach(cISPFrameSequence *);
        cISPFrameSequence * Detach();
        void * * AsPPVoidParam();
        cISPFrameSequence * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cISPFrameSequence_) == 0x4, "EA::AutoRefCount_cISPFrameSequence_ size mismatch vs pre-release PDB");
}
