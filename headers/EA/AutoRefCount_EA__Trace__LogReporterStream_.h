#pragma once
// Generated from App1.pdb TPI stream - type_index=0x42800, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class LogReporterStream;
    }
}

namespace EA {
    class AutoRefCount_EA__Trace__LogReporterStream_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Trace::LogReporterStream * mpObject;  // 0x0
        AutoRefCount_EA__Trace__LogReporterStream_(EA::Trace::LogReporterStream *, EA::AutoRefCount_EA__Trace__LogReporterStream_::NoAddRef);
        AutoRefCount_EA__Trace__LogReporterStream_(const EA::AutoRefCount_EA__Trace__LogReporterStream_ *);
        AutoRefCount_EA__Trace__LogReporterStream_(EA::Trace::LogReporterStream *);
        AutoRefCount_EA__Trace__LogReporterStream_();
        ~AutoRefCount_EA__Trace__LogReporterStream_();
        EA::AutoRefCount_EA__Trace__LogReporterStream_ * operator=(EA::Trace::LogReporterStream *);
        EA::Trace::LogReporterStream * operator*();
        EA::Trace::LogReporterStream * operator->();
        operator EA::Trace::LogReporterStream *();
        void Reset();
        void Attach(EA::Trace::LogReporterStream *);
        EA::Trace::LogReporterStream * Detach();
        void * * AsPPVoidParam();
        EA::Trace::LogReporterStream * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Trace__LogReporterStream_) == 0x4, "EA::AutoRefCount_EA__Trace__LogReporterStream_ size mismatch vs pre-release PDB");
}
