#pragma once
#include "EA/IO/PositionType.h"
#include "EA/IO/eCompressedFormat.h"
namespace EA { namespace IO { class IStream; }}
#include "EA/IO/IStream.h"
#include "EA/AutoRefCount_EA__IO__IStream_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3b09a, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        enum eCompressedFormat;
    }
}
class z_stream_s;

namespace EA {
    namespace IO {
        class StreamCompressionZLib : public EA::IO::IStream, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
        enum __unnamed {
                kCompressionHintNone = 0,
                kCompressionHintSpeed = 1,
                kCompressionHintSize = 9,
                kCompressionHintDefault = -1,
            };
            StreamCompressionZLib(const EA::IO::StreamCompressionZLib *);
            StreamCompressionZLib(EA::IO::IStream *, int);
            virtual ~StreamCompressionZLib();
            virtual bool8 SetCompressedFormat(EA::IO::eCompressedFormat);
            virtual bool8 SetBufferSize(unsigned int);
            virtual bool8 SetCompressionHint(int);
            virtual unsigned int GetType();
            virtual int GetAccessFlags();
            virtual int GetState();
            virtual bool8 Open(EA::IO::IStream *, int);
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
            EA::AutoRefCount_EA__IO__IStream_ mpOutputStream;  // 0xc
            bool8 mbOpen;  // 0x10
            bool8 mbInited;  // 0x11
            z_stream_s * mpZLibStream;  // 0x14
            EA::IO::eCompressedFormat mFormat;  // 0x18
            int mHint;  // 0x1c
            unsigned char * mpOutputBuffer;  // 0x20
            unsigned int mnOutputBufferSize;  // 0x24
            unsigned int mInputCRC;  // 0x28
            unsigned int mInputSize;  // 0x2c
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(StreamCompressionZLib) == 0x30, "EA::IO::StreamCompressionZLib size mismatch vs pre-release PDB");
    }
}
