#pragma once
// Generated from App1.pdb TPI stream - type_index=0x46eee, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class LogReporterFile;
    }
}

namespace EA {
    class AutoRefCount_EA__Trace__LogReporterFile_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Trace::LogReporterFile * mpObject;  // 0x0
        AutoRefCount_EA__Trace__LogReporterFile_(EA::Trace::LogReporterFile *, EA::AutoRefCount_EA__Trace__LogReporterFile_::NoAddRef);
        AutoRefCount_EA__Trace__LogReporterFile_(const EA::AutoRefCount_EA__Trace__LogReporterFile_ *);
        AutoRefCount_EA__Trace__LogReporterFile_(EA::Trace::LogReporterFile *);
        AutoRefCount_EA__Trace__LogReporterFile_();
        ~AutoRefCount_EA__Trace__LogReporterFile_();
        EA::AutoRefCount_EA__Trace__LogReporterFile_ * operator=(EA::Trace::LogReporterFile *);
        EA::Trace::LogReporterFile * operator*();
        EA::Trace::LogReporterFile * operator->();
        operator EA::Trace::LogReporterFile *();
        void Reset();
        void Attach(EA::Trace::LogReporterFile *);
        EA::Trace::LogReporterFile * Detach();
        void * * AsPPVoidParam();
        EA::Trace::LogReporterFile * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Trace__LogReporterFile_) == 0x4, "EA::AutoRefCount_EA__Trace__LogReporterFile_ size mismatch vs pre-release PDB");
}
