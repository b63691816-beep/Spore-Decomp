#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3aa8f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Compression
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum Hints {
            kHintNone = 0,
            kHintOptimizeSpeed = 1,
            kHintOptimizeSize = 2,
        };
        virtual ~Compression();
        virtual unsigned int CompressData(const void *, unsigned int, void *, unsigned int, int) = 0;
        virtual unsigned int DecompressData(const void *, unsigned int, void *, unsigned int, int) = 0;
        virtual bool8 ValidateCompressedData(const void *, unsigned int) = 0;
        virtual const char * GetVersionString() = 0;
        Compression(const EA::Compression *);
        Compression();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(Compression) == 0x4, "EA::Compression size mismatch vs pre-release PDB");
}
