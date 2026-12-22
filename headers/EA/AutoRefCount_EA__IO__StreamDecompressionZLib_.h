#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3da92, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class StreamDecompressionZLib;
    }
}

namespace EA {
    class AutoRefCount_EA__IO__StreamDecompressionZLib_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::IO::StreamDecompressionZLib * mpObject;  // 0x0
        AutoRefCount_EA__IO__StreamDecompressionZLib_(EA::IO::StreamDecompressionZLib *, EA::AutoRefCount_EA__IO__StreamDecompressionZLib_::NoAddRef);
        AutoRefCount_EA__IO__StreamDecompressionZLib_(const EA::AutoRefCount_EA__IO__StreamDecompressionZLib_ *);
        AutoRefCount_EA__IO__StreamDecompressionZLib_(EA::IO::StreamDecompressionZLib *);
        AutoRefCount_EA__IO__StreamDecompressionZLib_();
        ~AutoRefCount_EA__IO__StreamDecompressionZLib_();
        EA::AutoRefCount_EA__IO__StreamDecompressionZLib_ * operator=(EA::IO::StreamDecompressionZLib *);
        EA::IO::StreamDecompressionZLib * operator*();
        EA::IO::StreamDecompressionZLib * operator->();
        operator EA::IO::StreamDecompressionZLib *();
        void Reset();
        void Attach(EA::IO::StreamDecompressionZLib *);
        EA::IO::StreamDecompressionZLib * Detach();
        void * * AsPPVoidParam();
        EA::IO::StreamDecompressionZLib * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__IO__StreamDecompressionZLib_) == 0x4, "EA::AutoRefCount_EA__IO__StreamDecompressionZLib_ size mismatch vs pre-release PDB");
}
