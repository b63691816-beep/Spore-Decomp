#pragma once
#include "EA/IO/PositionType.h"
#include "EA/IO/IStream.h"
// Generated from App1.pdb TPI stream - type_index=0x3e6e3, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class StreamNull : public EA::IO::IStream
        {
        public:
            static const unsigned int kTypeStreamNull;  // static const/member (value not captured)
            StreamNull(const EA::IO::StreamNull *);
            StreamNull();
            virtual int AddRef();
            virtual int Release();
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
            int mnRefCount;  // 0x4
        public:
            virtual ~StreamNull();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StreamNull) == 0x8, "EA::IO::StreamNull size mismatch vs pre-release PDB");
    }
}
