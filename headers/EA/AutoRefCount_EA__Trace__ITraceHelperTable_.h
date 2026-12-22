#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5466b, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ITraceHelperTable;
    }
}

namespace EA {
    class AutoRefCount_EA__Trace__ITraceHelperTable_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Trace::ITraceHelperTable * mpObject;  // 0x0
        AutoRefCount_EA__Trace__ITraceHelperTable_(EA::Trace::ITraceHelperTable *, EA::AutoRefCount_EA__Trace__ITraceHelperTable_::NoAddRef);
        AutoRefCount_EA__Trace__ITraceHelperTable_(const EA::AutoRefCount_EA__Trace__ITraceHelperTable_ *);
        AutoRefCount_EA__Trace__ITraceHelperTable_(EA::Trace::ITraceHelperTable *);
        AutoRefCount_EA__Trace__ITraceHelperTable_();
        ~AutoRefCount_EA__Trace__ITraceHelperTable_();
        EA::AutoRefCount_EA__Trace__ITraceHelperTable_ * operator=(EA::Trace::ITraceHelperTable *);
        EA::Trace::ITraceHelperTable * operator*();
        EA::Trace::ITraceHelperTable * operator->();
        operator EA::Trace::ITraceHelperTable *();
        void Reset();
        void Attach(EA::Trace::ITraceHelperTable *);
        EA::Trace::ITraceHelperTable * Detach();
        void * * AsPPVoidParam();
        EA::Trace::ITraceHelperTable * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Trace__ITraceHelperTable_) == 0x4, "EA::AutoRefCount_EA__Trace__ITraceHelperTable_ size mismatch vs pre-release PDB");
}
