#pragma once
#include "EA/IO/PositionType.h"
#include "EA/IO/IStream.h"
// Generated from App1.pdb TPI stream - type_index=0x3e06d, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class IStream;
    }
}

namespace EA {
    namespace IO {
        class StreamChild : public EA::IO::IStream
        {
        public:
        enum __unnamed {
                kTypeStreamChild = 879895354,
            };
            StreamChild(const EA::IO::StreamChild *);
            StreamChild(EA::IO::IStream *, unsigned int, unsigned int);
            virtual ~StreamChild();
            EA::IO::IStream * GetStream();
            bool8 SetStream(EA::IO::IStream *);
            virtual int AddRef();
            virtual int Release();
            bool8 Open(EA::IO::IStream *, unsigned int, unsigned int);
            virtual bool8 Close();
            virtual unsigned int GetType();
            virtual int GetAccessFlags();
            virtual int GetState();
            virtual unsigned int GetSize();
            virtual bool8 SetSize(unsigned int);
            virtual long GetPosition(EA::IO::PositionType);
            virtual bool8 SetPosition(long, EA::IO::PositionType);
            virtual unsigned int GetAvailable();
            virtual unsigned int Read(void *, unsigned int);
            virtual bool8 Flush();
            virtual bool8 Write(const void *, unsigned int);
        protected:
            int mnRefCount;  // 0x4
            int mnAccessFlags;  // 0x8
            EA::IO::IStream * mpStreamParent;  // 0xc
            unsigned int mnPositionParent;  // 0x10
            unsigned int mnPosition;  // 0x14
            unsigned int mnSize;  // 0x18
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StreamChild) == 0x1c, "EA::IO::StreamChild size mismatch vs pre-release PDB");
    }
}
