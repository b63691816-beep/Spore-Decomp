#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3da72, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class StreamCompressionZLib;
    }
}

namespace EA {
    class AutoRefCount_EA__IO__StreamCompressionZLib_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::IO::StreamCompressionZLib * mpObject;  // 0x0
        AutoRefCount_EA__IO__StreamCompressionZLib_(EA::IO::StreamCompressionZLib *, EA::AutoRefCount_EA__IO__StreamCompressionZLib_::NoAddRef);
        AutoRefCount_EA__IO__StreamCompressionZLib_(const EA::AutoRefCount_EA__IO__StreamCompressionZLib_ *);
        AutoRefCount_EA__IO__StreamCompressionZLib_(EA::IO::StreamCompressionZLib *);
        AutoRefCount_EA__IO__StreamCompressionZLib_();
        ~AutoRefCount_EA__IO__StreamCompressionZLib_();
        EA::AutoRefCount_EA__IO__StreamCompressionZLib_ * operator=(EA::IO::StreamCompressionZLib *);
        EA::IO::StreamCompressionZLib * operator*();
        EA::IO::StreamCompressionZLib * operator->();
        operator EA::IO::StreamCompressionZLib *();
        void Reset();
        void Attach(EA::IO::StreamCompressionZLib *);
        EA::IO::StreamCompressionZLib * Detach();
        void * * AsPPVoidParam();
        EA::IO::StreamCompressionZLib * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__IO__StreamCompressionZLib_) == 0x4, "EA::AutoRefCount_EA__IO__StreamCompressionZLib_ size mismatch vs pre-release PDB");
}
