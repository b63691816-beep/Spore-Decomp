#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41822, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ILogReporter;
    }
}

namespace EA {
    class AutoRefCount_EA__Trace__ILogReporter_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Trace::ILogReporter * mpObject;  // 0x0
        AutoRefCount_EA__Trace__ILogReporter_(EA::Trace::ILogReporter *, EA::AutoRefCount_EA__Trace__ILogReporter_::NoAddRef);
        AutoRefCount_EA__Trace__ILogReporter_(const EA::AutoRefCount_EA__Trace__ILogReporter_ *);
        AutoRefCount_EA__Trace__ILogReporter_(EA::Trace::ILogReporter *);
        AutoRefCount_EA__Trace__ILogReporter_();
        ~AutoRefCount_EA__Trace__ILogReporter_();
        EA::AutoRefCount_EA__Trace__ILogReporter_ * operator=(EA::Trace::ILogReporter *);
        EA::Trace::ILogReporter * operator*();
        EA::Trace::ILogReporter * operator->();
        operator EA::Trace::ILogReporter *();
        void Reset();
        void Attach(EA::Trace::ILogReporter *);
        EA::Trace::ILogReporter * Detach();
        void * * AsPPVoidParam();
        EA::Trace::ILogReporter * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Trace__ILogReporter_) == 0x4, "EA::AutoRefCount_EA__Trace__ILogReporter_ size mismatch vs pre-release PDB");
}
