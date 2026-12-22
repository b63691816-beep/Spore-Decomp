#pragma once
// Generated from App1.pdb TPI stream - type_index=0x16697, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ILogFilter;
    }
}

namespace EA {
    class AutoRefCount_EA__Trace__ILogFilter_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Trace::ILogFilter * mpObject;  // 0x0
        AutoRefCount_EA__Trace__ILogFilter_(EA::Trace::ILogFilter *, EA::AutoRefCount_EA__Trace__ILogFilter_::NoAddRef);
        AutoRefCount_EA__Trace__ILogFilter_(const EA::AutoRefCount_EA__Trace__ILogFilter_ *);
        AutoRefCount_EA__Trace__ILogFilter_(EA::Trace::ILogFilter *);
        AutoRefCount_EA__Trace__ILogFilter_();
        ~AutoRefCount_EA__Trace__ILogFilter_();
        EA::AutoRefCount_EA__Trace__ILogFilter_ * operator=(EA::Trace::ILogFilter *);
        EA::Trace::ILogFilter * operator*();
        EA::Trace::ILogFilter * operator->();
        operator EA::Trace::ILogFilter *();
        void Reset();
        void Attach(EA::Trace::ILogFilter *);
        EA::Trace::ILogFilter * Detach();
        void * * AsPPVoidParam();
        EA::Trace::ILogFilter * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Trace__ILogFilter_) == 0x4, "EA::AutoRefCount_EA__Trace__ILogFilter_ size mismatch vs pre-release PDB");
}
