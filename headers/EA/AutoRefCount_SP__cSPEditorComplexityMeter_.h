#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1f026, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorComplexityMeter;
}

namespace EA {
    class AutoRefCount_SP__cSPEditorComplexityMeter_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cSPEditorComplexityMeter * mpObject;  // 0x0
        AutoRefCount_SP__cSPEditorComplexityMeter_(SP::cSPEditorComplexityMeter *, EA::AutoRefCount_SP__cSPEditorComplexityMeter_::NoAddRef);
        AutoRefCount_SP__cSPEditorComplexityMeter_(const EA::AutoRefCount_SP__cSPEditorComplexityMeter_ *);
        AutoRefCount_SP__cSPEditorComplexityMeter_(SP::cSPEditorComplexityMeter *);
        AutoRefCount_SP__cSPEditorComplexityMeter_();
        ~AutoRefCount_SP__cSPEditorComplexityMeter_();
        EA::AutoRefCount_SP__cSPEditorComplexityMeter_ * operator=(SP::cSPEditorComplexityMeter *);
        SP::cSPEditorComplexityMeter * operator*();
        SP::cSPEditorComplexityMeter * operator->();
        operator SP::cSPEditorComplexityMeter *();
        void Reset();
        void Attach(SP::cSPEditorComplexityMeter *);
        SP::cSPEditorComplexityMeter * Detach();
        void * * AsPPVoidParam();
        SP::cSPEditorComplexityMeter * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cSPEditorComplexityMeter_) == 0x4, "EA::AutoRefCount_SP__cSPEditorComplexityMeter_ size mismatch vs pre-release PDB");
}
