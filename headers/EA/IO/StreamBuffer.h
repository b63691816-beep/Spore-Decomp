#pragma once
#include "EA/IO/PositionType.h"
#include "EA/IO/IStream.h"
// Generated from App1.pdb TPI stream - type_index=0x54017, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class IStream;
    }
}

namespace EA {
    namespace IO {
        class StreamBuffer : public EA::IO::IStream
        {
        public:
            static const unsigned int kTypeStreamBuffer;  // static const/member (value not captured)
            static const unsigned int kBufferSizeReadDefault;  // static const/member (value not captured)
            static const unsigned int kBufferSizeWriteDefault;  // static const/member (value not captured)
            static const unsigned int kBufferSizeUseDefault;  // static const/member (value not captured)
            static const unsigned int kBufferSizeUnspecified;  // static const/member (value not captured)
            StreamBuffer(const EA::IO::StreamBuffer *);
            StreamBuffer(unsigned int, unsigned int, EA::IO::IStream *);
            virtual ~StreamBuffer();
            EA::IO::IStream * GetStream();
            bool8 SetStream(EA::IO::IStream *);
            void GetBufferSizes(unsigned int *, unsigned int *);
            bool8 SetBufferSizes(unsigned int, unsigned int);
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
            void Free(void *);
            void * Realloc(void *, unsigned int);
            void FlushAndClearBuffers();
            void ClearReadBuffer();
            bool8 FillReadBuffer();
            void ClearWriteBuffer();
            bool8 FillWriteBuffer(const char *, unsigned int);
            bool8 FlushWriteBuffer();
            EA::IO::IStream * mpStream;  // 0x4
            int mnRefCount;  // 0x8
            unsigned int mnPositionExternal;  // 0xc
            unsigned int mnPositionInternal;  // 0x10
            char * mpReadBuffer;  // 0x14
            unsigned int mnReadBufferSize;  // 0x18
            unsigned int mnReadBufferStartPosition;  // 0x1c
            unsigned int mnReadBufferUsed;  // 0x20
            char * mpWriteBuffer;  // 0x24
            unsigned int mnWriteBufferSize;  // 0x28
            unsigned int mnWriteBufferStartPosition;  // 0x2c
            unsigned int mnWriteBufferUsed;  // 0x30
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StreamBuffer) == 0x34, "EA::IO::StreamBuffer size mismatch vs pre-release PDB");
    }
}
