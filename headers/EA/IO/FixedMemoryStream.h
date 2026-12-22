#pragma once
#include "EA/IO/PositionType.h"
#include "EA/IO/IStream.h"
// Generated from App1.pdb TPI stream - type_index=0x2c7d1, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FixedMemoryStream : public EA::IO::IStream
        {
        public:
        enum __unnamed {
                kTypeFixedMemoryStream = 49476720,
            };
            FixedMemoryStream(EA::IO::FixedMemoryStream *);
            FixedMemoryStream(void *, unsigned int);
            virtual ~FixedMemoryStream();
            virtual int AddRef();
            virtual int Release();
            void * GetData();
            bool8 SetData(void *, unsigned int);
            unsigned int GetCapacity();
            virtual unsigned int GetType();
            virtual int GetAccessFlags();
            virtual int GetState();
            virtual bool8 Close();
            virtual unsigned int GetSize();
            virtual bool8 SetSize(unsigned int);
            virtual long GetPosition(EA::IO::PositionType);
            virtual bool8 SetPosition(long, EA::IO::PositionType);
            virtual unsigned int GetAvailable();
            virtual unsigned int Read(void *, unsigned int);
            virtual bool8 Flush();
            virtual bool8 Write(const void *, unsigned int);
        protected:
            void * mpData;  // 0x4
            int mnRefCount;  // 0x8
            unsigned int mnSize;  // 0xc
            unsigned int mnCapacity;  // 0x10
            unsigned int mnPosition;  // 0x14
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FixedMemoryStream) == 0x18, "EA::IO::FixedMemoryStream size mismatch vs pre-release PDB");
    }
}
