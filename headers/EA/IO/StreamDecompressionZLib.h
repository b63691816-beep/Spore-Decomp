#pragma once
#include "EA/IO/PositionType.h"
#include "EA/IO/eCompressedFormat.h"
namespace EA { namespace IO { class IStream; }}
#include "EA/IO/IStream.h"
#include "EA/AutoRefCount_EA__IO__IStream_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3b0b2, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        enum eCompressedFormat;
    }
}
class z_stream_s;

namespace EA {
    namespace IO {
        class StreamDecompressionZLib : public EA::IO::IStream, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
        enum __unnamed {
                kTypeStreamDecompressionZLib = 37881125,
            };
            StreamDecompressionZLib(const EA::IO::StreamDecompressionZLib *);
            StreamDecompressionZLib(EA::IO::IStream *);
            virtual ~StreamDecompressionZLib();
            virtual bool8 SetCompressedFormat(EA::IO::eCompressedFormat);
            virtual bool8 SetBufferSize(unsigned int);
            virtual unsigned int GetType();
            virtual int GetAccessFlags();
            virtual int GetState();
            virtual bool8 Open(EA::IO::IStream *);
            virtual bool8 Close();
            virtual unsigned int GetSize();
            virtual bool8 SetSize(unsigned int);
            virtual long GetPosition(EA::IO::PositionType);
            virtual bool8 SetPosition(long, EA::IO::PositionType);
            virtual bool8 Flush();
            virtual unsigned int GetAvailable();
            virtual unsigned int Read(void *, unsigned int);
            virtual bool8 Write(const void *, unsigned int);
            virtual int AddRef();
            virtual int Release();
        protected:
            bool8 InitPointers();
        private:
            EA::AutoRefCount_EA__IO__IStream_ mpInputStream;  // 0xc
            EA::IO::eCompressedFormat mFormat;  // 0x10
            bool8 mbOpen;  // 0x14
            bool8 mbEOF;  // 0x15
            bool8 mbInited;  // 0x16
            z_stream_s * mpZLibStream;  // 0x18
            unsigned char * mpInputBuffer;  // 0x1c
            unsigned int mnInputBufferSize;  // 0x20
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StreamDecompressionZLib) == 0x24, "EA::IO::StreamDecompressionZLib size mismatch vs pre-release PDB");
    }
}
