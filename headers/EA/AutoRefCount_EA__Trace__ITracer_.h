#pragma once
// Generated from App1.pdb TPI stream - type_index=0x54650, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class ITracer;
    }
}

namespace EA {
    class AutoRefCount_EA__Trace__ITracer_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Trace::ITracer * mpObject;  // 0x0
        AutoRefCount_EA__Trace__ITracer_(EA::Trace::ITracer *, EA::AutoRefCount_EA__Trace__ITracer_::NoAddRef);
        AutoRefCount_EA__Trace__ITracer_(const EA::AutoRefCount_EA__Trace__ITracer_ *);
        AutoRefCount_EA__Trace__ITracer_(EA::Trace::ITracer *);
        AutoRefCount_EA__Trace__ITracer_();
        ~AutoRefCount_EA__Trace__ITracer_();
        EA::AutoRefCount_EA__Trace__ITracer_ * operator=(EA::Trace::ITracer *);
        EA::Trace::ITracer * operator*();
        EA::Trace::ITracer * operator->();
        operator EA::Trace::ITracer *();
        void Reset();
        void Attach(EA::Trace::ITracer *);
        EA::Trace::ITracer * Detach();
        void * * AsPPVoidParam();
        EA::Trace::ITracer * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Trace__ITracer_) == 0x4, "EA::AutoRefCount_EA__Trace__ITracer_ size mismatch vs pre-release PDB");
}
