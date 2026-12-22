#pragma once
#include "EA/Compression.h"
// Generated from App1.pdb TPI stream - type_index=0x52471, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class CompressionRefpack : public EA::Compression
    {
    public:
        virtual unsigned int CompressData(const void *, unsigned int, void *, unsigned int, int);
        virtual unsigned int DecompressData(const void *, unsigned int, void *, unsigned int, int);
        virtual bool8 ValidateCompressedData(const void *, unsigned int);
        virtual const char * GetVersionString();
        CompressionRefpack(const EA::CompressionRefpack *);
        CompressionRefpack();
        virtual ~CompressionRefpack();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CompressionRefpack) == 0x4, "EA::CompressionRefpack size mismatch vs pre-release PDB");
}
