#pragma once
// Generated from App1.pdb TPI stream - type_index=0x166b0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ILogFormatter;
    }
}

namespace EA {
    class AutoRefCount_EA__Trace__ILogFormatter_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Trace::ILogFormatter * mpObject;  // 0x0
        AutoRefCount_EA__Trace__ILogFormatter_(EA::Trace::ILogFormatter *, EA::AutoRefCount_EA__Trace__ILogFormatter_::NoAddRef);
        AutoRefCount_EA__Trace__ILogFormatter_(const EA::AutoRefCount_EA__Trace__ILogFormatter_ *);
        AutoRefCount_EA__Trace__ILogFormatter_(EA::Trace::ILogFormatter *);
        AutoRefCount_EA__Trace__ILogFormatter_();
        ~AutoRefCount_EA__Trace__ILogFormatter_();
        EA::AutoRefCount_EA__Trace__ILogFormatter_ * operator=(EA::Trace::ILogFormatter *);
        EA::Trace::ILogFormatter * operator*();
        EA::Trace::ILogFormatter * operator->();
        operator EA::Trace::ILogFormatter *();
        void Reset();
        void Attach(EA::Trace::ILogFormatter *);
        EA::Trace::ILogFormatter * Detach();
        void * * AsPPVoidParam();
        EA::Trace::ILogFormatter * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Trace__ILogFormatter_) == 0x4, "EA::AutoRefCount_EA__Trace__ILogFormatter_ size mismatch vs pre-release PDB");
}
