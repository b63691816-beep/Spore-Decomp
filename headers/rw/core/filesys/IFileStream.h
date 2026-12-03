#pragma once
// Generated from App1.pdb TPI stream - type_index=0x412cb, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class IFileStream
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        enum SeekOrigin {
                    SEEKORIGIN_CURRENT = 0,
                    SEEKORIGIN_BEGINNING = 1,
                    SEEKORIGIN_END = 2,
                    SEEKORIGIN_FORCEENUMSIZEINT = 2147483647,
                };
                virtual ~IFileStream();
                virtual uint64 Read(void *, unsigned int) = 0;
                virtual uint64 Write(const void *, unsigned int) = 0;
                virtual uint64 Tell() = 0;
                virtual int Seek(uint64, rw::core::filesys::IFileStream::SeekOrigin) = 0;
                virtual uint64 Size() = 0;
                IFileStream(const rw::core::filesys::IFileStream *);
                IFileStream();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(IFileStream) == 0x4, "rw::core::filesys::IFileStream size mismatch vs pre-release PDB");
        }
    }
}
