#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3ab8b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPEditorBadnessCalculator;
}

namespace EA {
    class AutoRefCount_SP__cISPEditorBadnessCalculator_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cISPEditorBadnessCalculator * mpObject;  // 0x0
        AutoRefCount_SP__cISPEditorBadnessCalculator_(SP::cISPEditorBadnessCalculator *, EA::AutoRefCount_SP__cISPEditorBadnessCalculator_::NoAddRef);
        AutoRefCount_SP__cISPEditorBadnessCalculator_(const EA::AutoRefCount_SP__cISPEditorBadnessCalculator_ *);
        AutoRefCount_SP__cISPEditorBadnessCalculator_(SP::cISPEditorBadnessCalculator *);
        AutoRefCount_SP__cISPEditorBadnessCalculator_();
        ~AutoRefCount_SP__cISPEditorBadnessCalculator_();
        EA::AutoRefCount_SP__cISPEditorBadnessCalculator_ * operator=(SP::cISPEditorBadnessCalculator *);
        SP::cISPEditorBadnessCalculator * operator*();
        SP::cISPEditorBadnessCalculator * operator->();
        operator SP::cISPEditorBadnessCalculator *();
        void Reset();
        void Attach(SP::cISPEditorBadnessCalculator *);
        SP::cISPEditorBadnessCalculator * Detach();
        void * * AsPPVoidParam();
        SP::cISPEditorBadnessCalculator * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cISPEditorBadnessCalculator_) == 0x4, "EA::AutoRefCount_SP__cISPEditorBadnessCalculator_ size mismatch vs pre-release PDB");
}
