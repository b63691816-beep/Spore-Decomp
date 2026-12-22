#pragma once
#include "EA/IO/PositionType.h"
// Generated from App1.pdb TPI stream - type_index=0x1749, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class IStream
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IStream();
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual unsigned int GetType() = 0;
            virtual int GetAccessFlags() = 0;
            virtual int GetState() = 0;
            virtual bool8 Close() = 0;
            virtual unsigned int GetSize() = 0;
            virtual bool8 SetSize(unsigned int) = 0;
            virtual long GetPosition(EA::IO::PositionType) = 0;
            virtual bool8 SetPosition(long, EA::IO::PositionType) = 0;
            virtual unsigned int GetAvailable() = 0;
            virtual unsigned int Read(void *, unsigned int) = 0;
            virtual bool8 Flush() = 0;
            virtual bool8 Write(const void *, unsigned int) = 0;
            IStream(const EA::IO::IStream *);
            IStream();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IStream) == 0x4, "EA::IO::IStream size mismatch vs pre-release PDB");
    }
}
